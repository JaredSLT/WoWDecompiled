
void __thiscall CRibbonMat_SetCapacity(int *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  if ((param_1[2] != 0) || (param_2 != 0)) {
    iVar1 = SMem3_ReallocCopyZeroTail(param_1[2],param_2 << 3,s___AUCRibbonMat___0087327c,0xfffffffe,0);
    param_1[2] = iVar1;
  }
  return;
}

