
void __thiscall Login_NotifyOrCopyRealmBytes(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    piVar1 = *(int **)(param_1 + 0x1f0);
    RealmInfoVec_Resize(0);
    (**(code **)(*piVar1 + 0x14))(1);
    thunk_WowConn_WakeField194IfSet();
    return;
  }
  if ((param_2 != 0) && (param_2 != 0xe)) {
    *(undefined4 *)(param_1 + 8) = 1;
    switch(param_2) {
    case 3:
      Login_NotifyStateAndResult(5,0xd,0);
      return;
    case 4:
    case 5:
      goto switchD_005b2cf9_caseD_4;
    case 6:
      Login_NotifyStateAndResult(5,0xf,0);
      return;
    case 7:
      Login_NotifyStateAndResult(5,0x10,0);
      return;
    case 8:
      Login_NotifyStateAndResult(5,0x11,0);
      return;
    case 9:
      Login_NotifyStateAndResult(5,0xe,0);
      return;
    case 10:
      Login_NotifyStateAndResult(6,0,0);
      return;
    default:
      Login_NotifyStateAndResult(5,0xb,0);
      return;
    case 0xc:
      Login_NotifyStateAndResult(5,0x12,0);
      return;
    case 0xf:
      Login_NotifyStateAndResult(5,0x13,0);
      return;
    case 0xff:
      Login_NotifyStateAndResult(5,0x14,0);
      return;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x1ad) = 0;
  if (0x27 < param_4) {
    param_4 = 0x28;
  }
  puVar5 = (undefined4 *)(param_1 + 0x54);
  for (uVar4 = param_4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  if (*(int *)(*(int *)(param_1 + 0x1ec) + 0x78) != 0) {
    Login_NotifyStateAndResult(0xc,0,0);
    return;
  }
  Login_NotifyStateAndResult(4,0,0);
  return;
switchD_005b2cf9_caseD_4:
  iVar2 = 7;
  if (*(char *)(param_1 + 0x1ac) != '\0') {
    bVar3 = *(char *)(param_1 + 0x1ad) + 1;
    *(byte *)(param_1 + 0x1ad) = bVar3;
    iVar2 = 9 - (uint)(bVar3 < 3);
  }
  Login_NotifyStateAndResult(5,iVar2,0);
  return;
}

