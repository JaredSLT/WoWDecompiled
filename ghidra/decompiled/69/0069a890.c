
int __thiscall CMapFootprintTexture_Destroy(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0xc),s__H_0082f25c,0xfffffffe,0);
  }
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

