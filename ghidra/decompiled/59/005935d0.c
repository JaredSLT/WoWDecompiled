
bool GxMask_WriteFirstComparePair(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint *param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GxMask_BitSetInFirstNotSecond(param_1,param_3,param_5);
  *param_6 = (uint)(iVar1 != 0);
  iVar2 = GxMask_BitSetInFirstNotSecond(param_2,param_4,param_5);
  return iVar1 != iVar2;
}

