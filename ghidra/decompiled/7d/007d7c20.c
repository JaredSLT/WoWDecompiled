
undefined4 __fastcall FontFace_Unpack228OrStoreZero(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(param_1 + 0x1f8))(param_2,0);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x228) = 0;
    return 0;
  }
  uVar2 = FT_Stream_UnpackFieldsByCodes((undefined4 *)(param_1 + 0x228));
  return uVar2;
}

