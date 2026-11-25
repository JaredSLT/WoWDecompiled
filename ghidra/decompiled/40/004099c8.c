
/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00883914 == 1) {
    crt_FF_MSGBANNER();
  }
  crt_emit_VCRuntimeLibrary_message(param_1);
  (*(code *)PTR___exit_0082f264)(0xff);
  return;
}

