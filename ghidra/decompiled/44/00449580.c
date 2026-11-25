
void Texture_ZeroByteFromChrR(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)SStr_ChrR_KeepLast();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  return;
}

