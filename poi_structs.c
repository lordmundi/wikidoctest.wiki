#include "stdlib.h"
#include "string.h"
#include "stdio.h"

typedef struct poi {
    char *ref_node, *name;
    double *xyz, *pyr;
    double scale;
    int visible, isRelPOI, flash;
} POI;

typedef struct poi_list {
    POI *poi;
    struct poi_list *nextPOI;
}POI_LIST;

POI* CreatePOI()
{
    POI *poi = malloc(sizeof(POI));
    poi->name = malloc(sizeof(char)*100);
    poi->ref_node = malloc(sizeof(char)*50);
    poi->xyz = malloc(sizeof(double)*3);
    poi->pyr = malloc(sizeof(double)*3);
    
    poi->xyz[0]=0; poi->xyz[1]=0; poi->xyz[2]=0; 
    poi->pyr[0]=0; poi->pyr[1]=0; poi->pyr[2]=0; 
    poi->scale = 100;
    poi->isRelPOI = 0;
    poi->visible = 0;
    poi->flash = 0;

    return poi;
}

/* free all the memory used by a POI */
void FreePOI(POI *poi)
{
    if(poi==NULL)
	return;
    free(poi->ref_node);
    free(poi->name);
    free(poi->xyz);
    free(poi->pyr);
    free(poi);
}

/* delete a certain POI from a list */
POI_LIST* DeletePOIByName( POI_LIST *list, char *name)
{
    if(list == NULL)
	return list;
    if(strcmp(list->poi->name, name) == 0){
	POI_LIST *new = list->nextPOI;
	FreePOI(list->poi);
	free(list);
	return new;
    }
    list->nextPOI = DeletePOIByName(list->nextPOI, name);
    return list;
}

/* search through a list for a certain POI name */
POI* GetPOIByName(POI_LIST *list, char *name)
{
    if(list==NULL)
	return NULL;
    if(strcmp(list->poi->name, name)==0)
	return list->poi;
    return GetPOIByName(list->nextPOI, name);
}

/* create a new list with one POI */
POI_LIST* CreatePOIList( POI *poi )
{
    POI_LIST *list = malloc(sizeof(POI_LIST));
    list->poi = poi;
    list->nextPOI = NULL;
    return list;
}

/* delete a list and free memory */
POI_LIST* DeletePOIList(POI_LIST *list)
{
    if(list==NULL)
	return NULL;
    FreePOI(list->poi);
    DeletePOIList(list->nextPOI);
    free(list);
    return NULL;
}

/* add POI to the end of the linked list */
POI_LIST* AppendPOI( POI_LIST *list, POI *new )
{
    if(list == NULL){
	list = CreatePOIList(new);
    }else{
	list->nextPOI = AppendPOI(list->nextPOI, new);
    }
    return list;
}

/* insert new POI at the beginning of the linked list */
POI_LIST* InsertPOI( POI_LIST *list, POI *new )
{
    POI_LIST *newlist = CreatePOIList(new);
    if(list!=NULL){
	newlist->nextPOI = list;
    }
    return newlist;
}

/* if POI is visible, put at beginning. Otherwise put at end.
   This allows for faster processing of the list when we draw it */
POI_LIST* MovePOIByName( POI_LIST *list, char *name)
{
    POI_LIST *prev = NULL, *cur = list;
    while (cur!=NULL && strcmp(cur->poi->name,name)){
	prev = cur;
	cur = cur->nextPOI;
    }

    if(!cur)
	return list;

    POI *toMove = cur->poi;
    if(prev){
	prev->nextPOI = cur->nextPOI; 
    }else{
	list = cur->nextPOI;
    }

    free(cur);

    if(toMove->visible)
	list = InsertPOI(list, toMove);
    else
	list = AppendPOI(list, toMove);

    return list;
}
