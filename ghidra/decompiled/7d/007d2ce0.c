
void __fastcall T1_OpenFace_ZeroFontRec(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x4f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x25] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  param_1[0x36] = 0;
  param_1[0x29] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  return;
}

