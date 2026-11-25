
void SStr_MapChrToBackslash(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)SStr_Chr_EqualsScan();
  while (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0x5c;
    puVar1 = (undefined1 *)SStr_Chr_EqualsScan();
  }
  return;
}

