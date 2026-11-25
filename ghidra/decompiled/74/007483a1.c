
void crt_abort(void)

{
  crt_emit_VCRuntimeLibrary_message(10);
  Crt_raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}

