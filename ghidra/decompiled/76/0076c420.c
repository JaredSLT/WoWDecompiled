
int __thiscall CLayoutFrame_Adjust24DeletingDtor(int param_1,byte param_2)

{
  param_1 = param_1 + -0x24;
  CScriptRegion_Destroy();
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

