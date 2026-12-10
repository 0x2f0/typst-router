# typr 
Converts typst project to collection of compiled html pages.

The following flags can be used to configure the behaviour of `typr`:
`-d, --dir <VALUE>` specifies the folder to compile.
`-dh, --depth <VALUE>` is used to specify the depth upto which the supported files are searched. 
if `-r, --recursive` flag is specified then it negates the `-dh,--depth` flag and searched to the end possible depth for all the supported files.
`-cf, --compiler_flags` can be used to provide flags to the `typst` compiler used under the hood.

After all these flags are parsed `typst` compiler is used to compile the files into their requested format.
Format of compilation can be specified using special file naming convensions as mentioned below:
1. 
