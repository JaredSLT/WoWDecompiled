
undefined4 Expat_ReportPi_TwoPoolStrings_Cb40(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x50) != 0) {
      Expat_DoProlog_ReportDefault(param_1,param_2,param_3,param_4);
      return 1;
    }
  }
  else {
    param_3 = param_3 + *(int *)(param_2 + 0x44) * 2;
    iVar1 = (**(code **)(param_2 + 0x20))(param_2,param_3);
    iVar2 = Expat_StringPool_StoreCString(param_1 + 0x248,param_2,param_3,iVar1 + param_3);
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x254);
    uVar3 = (**(code **)(param_2 + 0x24))
                      (param_2,iVar1 + param_3,param_4 + *(int *)(param_2 + 0x44) * -2);
    iVar1 = Expat_StringPool_StoreCString(param_1 + 0x248,param_2,uVar3);
    if (iVar1 == 0) {
      return 0;
    }
    ReplaceCr_0d_WithLf_AndNul(iVar1);
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 4),iVar2,iVar1);
    Expat_DoProlog_PoolClear(param_1 + 0x248);
  }
  return 1;
}

