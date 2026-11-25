
void __fastcall FontFace_UnpackA0WhenTableOk(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x1f8))(param_2,0);
  if (iVar1 == 0) {
    FT_Stream_UnpackFieldsByCodes(param_1 + 0xa0);
  }
  return;
}

