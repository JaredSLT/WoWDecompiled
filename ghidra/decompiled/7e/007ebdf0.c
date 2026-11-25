
undefined4 Expat_ReportComment_Skip4and3_Cb44(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    if (*(int *)(param_1 + 0x50) != 0) {
      Expat_DoProlog_ReportDefault(param_1,param_2,param_3,param_4);
      return 1;
    }
  }
  else {
    iVar1 = Expat_StringPool_StoreCString(param_1 + 0x248,param_2,param_3 + *(int *)(param_2 + 0x44) * 4,
                         param_4 + *(int *)(param_2 + 0x44) * -3);
    if (iVar1 == 0) {
      return 0;
    }
    ReplaceCr_0d_WithLf_AndNul(iVar1);
    (**(code **)(param_1 + 0x44))(*(undefined4 *)(param_1 + 4),iVar1);
    Expat_DoProlog_PoolClear(param_1 + 0x248);
  }
  return 1;
}

