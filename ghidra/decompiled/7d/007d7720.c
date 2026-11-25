
int __fastcall FontFace_Unpack16cTripleOrFFFF(int param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = (**(code **)(param_1 + 0x1f8))(param_2,0);
  if (iVar1 != 0) {
    *(undefined2 *)(param_1 + 0x16c) = 0xffff;
    return 0;
  }
  puVar2 = (ushort *)(param_1 + 0x16c);
  iVar1 = FT_Stream_UnpackFieldsByCodes(puVar2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    if (*puVar2 != 0) {
      iVar1 = FT_Stream_UnpackFieldsByCodes(puVar2);
      if ((iVar1 == 0) && (1 < *puVar2)) {
        iVar1 = FT_Stream_UnpackFieldsByCodes(puVar2);
      }
    }
  }
  return iVar1;
}

