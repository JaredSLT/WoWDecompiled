
uint __thiscall TSExplicitList_FramebufferObject_AdjustedLink(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (param_2 < 0) {
      param_2 = (int)param_1 - *(int *)(*param_1 + 4);
    }
    return uVar1 + param_2;
  }
  return uVar1 & 0xfffffffe;
}

