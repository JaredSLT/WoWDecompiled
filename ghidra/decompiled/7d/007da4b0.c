
int __fastcall FontFace_LoadPostVersion1d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(param_1 + 0x1f8))(*(undefined4 *)(param_1 + 0x68),0);
  if (iVar2 == 0) {
    iVar1 = *(int *)(param_1 + 0x1d0);
    iVar2 = thunk_FT_Stream_Seek();
    if (iVar2 == 0) {
      if (iVar1 != 0x20000) {
        if (iVar1 != 0x28000) {
          *(undefined1 *)(param_1 + 0x270) = 1;
          return 3;
        }
        iVar2 = FontFace_LoadPackedPascalNames274();
        *(undefined1 *)(param_1 + 0x270) = 1;
        return iVar2;
      }
      iVar2 = FontFace_LoadPostNamesAbove101();
      *(undefined1 *)(param_1 + 0x270) = 1;
    }
  }
  return iVar2;
}

