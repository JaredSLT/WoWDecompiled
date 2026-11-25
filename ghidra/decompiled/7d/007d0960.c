
int __fastcall FT_UnpackFieldsRejectUnless200Or300(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FT_Stream_Seek();
  if (iVar2 == 0) {
    iVar2 = FT_Stream_UnpackFieldsByCodes((short *)(param_2 + 8));
    if (iVar2 == 0) {
      sVar1 = *(short *)(param_2 + 8);
      if ((sVar1 != 0x200) && (sVar1 != 0x300)) {
        return 2;
      }
      if ((*(byte *)(param_2 + 0x4c) & 1) != 0) {
        return 2;
      }
      if (*(short *)(param_2 + 0x62) == 0) {
        *(undefined2 *)(param_2 + 0x62) = *(undefined2 *)(param_2 + 100);
      }
      iVar2 = FT_Stream_Seek();
      if (iVar2 == 0) {
        iVar2 = FT_Stream_TakeFrameCursor(param_2 + 0x98);
      }
    }
  }
  return iVar2;
}

