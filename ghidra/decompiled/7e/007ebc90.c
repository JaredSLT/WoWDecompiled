
undefined4 __fastcall
switchD_007eb8f7::switchdataD_007ebc90
          (char *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte *in_EAX;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int unaff_ESI;
  byte *unaff_EDI;
  byte *pbVar2;
  
  bVar1 = (byte)in_EAX;
  *param_1 = *param_1 + bVar1;
  *param_2 = *param_2 | bVar1;
  bVar6 = (char)param_1 + (char)*(undefined4 *)in_EAX;
  *in_EAX = *in_EAX | bVar6;
  *in_EAX = *in_EAX | bVar6;
  bVar1 = bVar1 + 5;
  pbVar2 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar1);
  pbVar2[unaff_ESI] = pbVar2[unaff_ESI] | bVar1;
  *pbVar2 = *pbVar2 | bVar6;
  *pbVar2 = *pbVar2 | bVar6;
  *pbVar2 = *pbVar2 | bVar6;
  *pbVar2 = *pbVar2 | bVar6;
  *pbVar2 = *pbVar2 | bVar6;
  *pbVar2 = *pbVar2 | bVar6;
  *pbVar2 = *pbVar2 | bVar6;
  *pbVar2 = *pbVar2 | bVar6;
  *unaff_EDI = *unaff_EDI | bVar1;
  if (*(int *)(param_3 + 0x40) == 0) {
    if (*(int *)(param_3 + 0x50) != 0) {
      Expat_DoProlog_ReportDefault(param_3,param_4,param_5,param_6);
      return 1;
    }
  }
  else {
    param_5 = param_5 + *(int *)(param_4 + 0x44) * 2;
    iVar3 = (**(code **)(param_4 + 0x20))(param_4,param_5);
    iVar4 = Expat_StringPool_StoreCString(param_3 + 0x248,param_4,param_5,iVar3 + param_5);
    if (iVar4 == 0) {
      return 0;
    }
    *(undefined4 *)(param_3 + 600) = *(undefined4 *)(param_3 + 0x254);
    uVar5 = (**(code **)(param_4 + 0x24))
                      (param_4,iVar3 + param_5,param_6 + *(int *)(param_4 + 0x44) * -2);
    iVar3 = Expat_StringPool_StoreCString(param_3 + 0x248,param_4,uVar5);
    if (iVar3 == 0) {
      return 0;
    }
    ReplaceCr_0d_WithLf_AndNul(iVar3);
    (**(code **)(param_3 + 0x40))(*(undefined4 *)(param_3 + 4),iVar4,iVar3);
    Expat_DoProlog_PoolClear(param_3 + 0x248);
  }
  return 1;
}

