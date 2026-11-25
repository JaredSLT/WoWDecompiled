
void crt_FF_MSGBANNER(void)

{
  if ((DAT_00883914 == 1) || ((DAT_00883914 == 0 && (DAT_0082f268 == 1)))) {
    crt_emit_VCRuntimeLibrary_message(0xfc);
    if (DAT_00883a6c != (code *)0x0) {
      (*DAT_00883a6c)();
    }
    crt_emit_VCRuntimeLibrary_message(0xff);
  }
  return;
}

