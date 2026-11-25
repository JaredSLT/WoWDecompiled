
undefined4 __fastcall FontFace_Unpack1d0OrErr438(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(param_1 + 0x1f8))(param_2,0);
  if (iVar1 != 0) {
    return 0x438;
  }
  uVar2 = FT_Stream_UnpackFieldsByCodes(param_1 + 0x1d0);
  return uVar2;
}

