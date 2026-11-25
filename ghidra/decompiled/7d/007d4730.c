
int __fastcall
sfnt_InitFaceFromTrueTag(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = sfnt_ReturnModuleSlot14();
  if (iVar1 == 0) {
    return 2;
  }
  iVar2 = FT_Stream_Seek();
  if ((iVar2 == 0) && (iVar2 = (**(code **)(iVar1 + 4))(param_3,param_4,param_5), iVar2 == 0)) {
    if ((*(int *)(param_2 + 0x94) != 0x10000) && (*(int *)(param_2 + 0x94) != 0x74727565)) {
      return 2;
    }
    if (param_3 < 0) {
      return 0;
    }
    iVar2 = (**(code **)(iVar1 + 8))(param_3,param_4,param_5);
    if (iVar2 == 0) {
      if ((*(byte *)(param_2 + 8) & 1) != 0) {
        iVar1 = FontFace_LoadLocaOffsets280();
        if (((iVar1 == 0) && (iVar1 = FontFace_LoadBe16Array298(), iVar1 == 0)) &&
           (iVar1 = FontFace_TakeFrames288And290(), iVar1 == 0)) {
          sfnt_StoreFaceProcs();
          return 0;
        }
        iVar2 = 1;
      }
      sfnt_StoreFaceProcs();
    }
  }
  return iVar2;
}

