
void __thiscall
Grunt_DispatchServerLink(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int local_8;
  
  piVar1 = (int *)(param_1 + 0xb8);
  local_8 = param_1;
  Store_AppendBytesOrInvalidParam(param_4,param_5);
  (**(code **)(*piVar1 + 0x1c))();
  local_8 = 0;
  while( true ) {
    cVar2 = Grunt_LinkHasBytesLeft();
    if (cVar2 == '\0') break;
    TheByteReader((int)&param_5 + 3);
    uVar3 = 0;
    pbVar5 = &DAT_0085e2e8;
    while (*pbVar5 != param_5._3_1_) {
      uVar3 = uVar3 + 1;
      pbVar5 = pbVar5 + 0x10;
      if (6 < uVar3) goto LAB_005b9bb4;
    }
    if (6 < uVar3) {
LAB_005b9bb4:
      uVar3 = (uint)param_5._3_1_;
LAB_005b9bed:
      RetOnly_428(0x10000,10,s_Bad_command_received___02X__0085e874,uVar3);
      uVar3 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xcc);
      if (0x7f < uVar3) {
        uVar3 = 0x80;
      }
      CDataStore_ReadSpan(&local_8,uVar3);
      if ((local_8 != 0) && (uVar3 != 0)) {
        RetPop8_27(local_8,uVar3);
      }
      *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
      (**(code **)(*piVar1 + 0x18))();
      WowConn_WakeFieldD0IfSet();
      return;
    }
    iVar4 = (**(code **)(&DAT_0085e2f0 + uVar3 * 0x10))(piVar1);
    if (iVar4 == 0) break;
    if (iVar4 == 1) {
      uVar3 = param_5 >> 0x18;
      goto LAB_005b9bed;
    }
    if (iVar4 == 2) {
      local_8 = *(int *)(param_1 + 0xcc);
    }
  }
  iVar4 = *(int *)(param_1 + 200) - local_8;
  *(int *)(param_1 + 0xcc) = local_8;
  CDataStore_ReadSpan(&param_4,iVar4);
  *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  (**(code **)(*piVar1 + 0x18))();
  thunk_Store_AppendBytesOrInvalidParam(param_4,iVar4);
  return;
}

