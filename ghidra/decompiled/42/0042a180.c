
void Crt_ApplyMaskedX87Cw(void)

{
  thunk_Crt_MapX87ExceptionBits();
  Crt_SetX87CwMasked(0x9001f,0xfffff);
  return;
}

