
void __thiscall Unit_SetTalkToMeModel(int param_1,int param_2)

{
  undefined4 uVar1;
  
  Unit_C_ReleaseOverheadModel();
  if (param_2 != 0) {
    uVar1 = M2Scene_CreateChild((&DAT_00c4d9d8)[param_2 * 2],0);
    *(undefined4 *)(param_1 + 0xb2c) = uVar1;
    Unit_C_LinkModelAtBone1dOr12();
  }
  return;
}

