# Vim XML Howto

## Intro

Make vim XML-smart. 



## Download

*   Get [xml.vim][1] also available [here][2] 
*   Get [matchit.zip][3] also available [here][4] 



## Install

    % cd ~/.vim
     % mkdir doc
     % mkdir ftplugin ;    # ft stands for "file type"
     % mv [xml.vim][1] ftplugin
     % unzip [matchit.zip][3]
    



## Configure

    % vi ~/.vimrc
     Add to bottom of file:
     " XML, HTML folding and tag match
     " Help :help xml-plugin
     source ~/.vim/plugin/matchit.vim
     au BufNewFile,BufRead *.xml     source ~/.vim/ftplugin/xml.vim
     au BufNewFile,BufRead *.html    source ~/.vim/ftplugin/xml.vim
    



## Init

    % vi dog.xml
     "dog.xml" 8L, 63C
     xml-plugin v1.35: Help-documentation installed.
    



## Help

    While in vi-ing an HTML/XML doc, try:
     : help xml-plugin
    



## Favorites

    \f    # Folds a block
     %     # Matches tags
     \f dd # Deletes a block
     \I    # Indent html/xml on tags, if it hangs control-c

 [1]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/xml.vim
 [2]: http://www.vim.org/scripts/download_script.php?src_id=6887
 [3]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/matchit.zip
 [4]: http://www.vim.org/scripts/script.php?script_id=39