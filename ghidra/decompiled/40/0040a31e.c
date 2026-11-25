
/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  Crt_DoExitRunTermsThenExitProcess(_Code,1,0);
  return;
}

