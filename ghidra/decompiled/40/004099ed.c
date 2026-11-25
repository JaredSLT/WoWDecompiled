
void crt_amsg_exit(undefined4 param_1)

{
  if (DAT_00883914 == 1) {
    crt_FF_MSGBANNER();
  }
  crt_emit_VCRuntimeLibrary_message(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}

