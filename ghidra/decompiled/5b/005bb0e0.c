
void __thiscall
Grunt_DispatchClientLink(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int local_8;
  
  piVar1 = (int *)(param_1 + 0x17c);
  local_8 = param_1;
  Store_AppendBytesOrInvalidParam(param_4,param_5);
  (**(code **)(*piVar1 + 0x1c))();
  local_8 = 0;
  while( true ) {
    cVar2 = Grunt_LinkHasBytesLeft();
    if (cVar2 == '\0') break;
    TheByteReader((int)&param_5 + 3);
    uVar3 = 0;
    pbVar5 = &DAT_0085e278;
    while (*pbVar5 != param_5._3_1_) {
      uVar3 = uVar3 + 1;
      pbVar5 = pbVar5 + 0x10;
      if (6 < uVar3) goto LAB_005bb144;
    }
    if (6 < uVar3) {
LAB_005bb144:
      uVar3 = (uint)param_5._3_1_;
LAB_005bb17d:
      RetOnly_428(0x10000,10,s_Bad_command_received___02X__0085e874,uVar3);
      uVar3 = *(int *)(param_1 + 0x18c) - *(int *)(param_1 + 400);
      if (0x7f < uVar3) {
        uVar3 = 0x80;
      }
      CDataStore_ReadSpan(&local_8,uVar3);
      if ((local_8 != 0) && (uVar3 != 0)) {
        RetPop8_27(local_8,uVar3);
      }
      *(undefined4 *)(param_1 + 400) = 0xffffffff;
      (**(code **)(*piVar1 + 0x18))();
      WowConn_WakeField194IfSet();
      return;
    }
    iVar4 = (**(code **)(&DAT_0085e280 + uVar3 * 0x10))(piVar1);
    if (iVar4 == 0) break;
    if (iVar4 == 1) {
      uVar3 = param_5 >> 0x18;
      goto LAB_005bb17d;
    }
    if (iVar4 == 2) {
      local_8 = *(int *)(param_1 + 400);
    }
  }
  iVar4 = *(int *)(param_1 + 0x18c) - local_8;
  *(int *)(param_1 + 400) = local_8;
  CDataStore_ReadSpan(&param_4,iVar4);
  *(undefined4 *)(param_1 + 400) = 0xffffffff;
  (**(code **)(*piVar1 + 0x18))();
  thunk_Store_AppendBytesOrInvalidParam(param_4,iVar4);
  return;
}

