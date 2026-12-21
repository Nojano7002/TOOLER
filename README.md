ATTENTION

If you have come across this project, please be aware that it is neither a finished nor a fully professional-grade project; it is primarily a small,
personal utility that I hope will eventually grow and become more useful.
I do not expect it to become famous or widely used.

Feel free to download this program if you’d like, but be aware that it is not 100% bug-free and is still quite small and limited.

This program works perfectly (100%) because it uses Linux POSIX API functions; however, I haven’t tested it on Windows or macOS, so I’m not sure how it performs there.

WHAT IT CAN DO

Here is a list of the utility's commands:

    1: cfile [fileName](optional):
        This function creates a file in the current directory. If "fileName" is left blank or no name is provided,
        a file named "file.txt" is created; otherwise, the file will be given the name specified by the user.
        If a file with the chosen name already exists, the software will ask whether to proceed with the creation:
            If you enter "y," the existing file will be deleted—meaning all data within it will be lost—and a new, empty file with the same name will be created.
            If you enter "n," nothing will happen, and the data in the existing file will remain safe.
    2: rfile [fileName]:
        This function deletes ONLY text files in the current directory. If the file chosen by the user exists, the program will ask for confirmation (y/n).
        If the user enters "y", the file is deleted; if the user enters "n", nothing happens, and the file remains safe. 
        If the chosen file does not exist, the program will inform the user accordingly, without performing any action.
