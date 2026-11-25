
void __thiscall
CDataRecycler_AllocNode(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = SSync_LockedDec();
  if (-1 < iVar2) {
    piVar1 = param_1 + 5;
    iVar2 = CasPop_HeadToLinkOffset(piVar1,0);
    while (iVar2 == 0) {
      uVar3 = SMem3_AllocThenZeroIfFlag8(param_1[2] * 0xc + 4,s_E__build_buildWoW_engine_Source__0087831c,0x60,0);
      InterlockedList_PushNode(param_1 + 3,uVar3,0);
      InterlockedList_ChainStrideCPush(piVar1,uVar3);
      iVar2 = CasPop_HeadToLinkOffset(piVar1,0);
    }
    *(undefined4 *)(iVar2 + 4) = param_2;
    *(undefined4 *)(iVar2 + 8) = param_3;
    InterlockedList_PushNode(param_1 + 4,iVar2,0);
    return;
  }
  SSync_LockedInc();
  (**(code **)(*param_1 + 0x10))(param_2,param_4,param_5);
  return;
}

