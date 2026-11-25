
undefined4 * __thiscall Unit_C_AttachWorldPos(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (param_1[0x36] != 0) {
    iVar1 = M2Model_HasAttachment(param_3);
    if (iVar1 != 0) {
      M2Model_TransformAttachPoint(param_2,param_3);
      return param_2;
    }
  }
  (**(code **)(*param_1 + 0x14))(&local_10);
  if ((-1 < param_3) && (param_3 < 0x25)) {
    local_8 = local_8 + *(float *)(&DAT_00862708 + param_3 * 4);
  }
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  return param_2;
}

