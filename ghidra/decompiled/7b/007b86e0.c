
void __thiscall U16Span_SetCountReallocTimes2(int *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  if ((param_1[2] != 0) || (param_2 != 0)) {
    iVar1 = SMem3_ReallocCopyZeroTail(param_1[2],param_2 * 2,s__G_0084f2d0,0xfffffffe,0);
    param_1[2] = iVar1;
  }
  return;
}

