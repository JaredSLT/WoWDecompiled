
int __fastcall TaxiNode_RouteStatus_SplitIndex(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0d6c4)) &&
     (iVar1 = *(int *)(DAT_00c0d6c0 + param_1 * 4), iVar1 != 0)) {
    uVar2 = param_1 - 1U >> 6;
    *param_2 = uVar2;
    *param_3 = (param_1 - 1U) + uVar2 * -0x40;
    return iVar1;
  }
  return 0;
}

