
void __thiscall LoginConn_DispatchRealmCaseOrNotify(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    switch(param_2) {
    case 0:
    case 0xe:
      Grunt_SendRealmListIfState6();
      return;
    default:
      uVar2 = 1;
      break;
    case 9:
      uVar2 = 2;
      break;
    case 10:
      piVar1 = *(int **)(param_1 + 0x1f0);
      RealmInfoVec_Resize(0);
      (**(code **)(*piVar1 + 0x14))(3);
      thunk_WowConn_WakeField194IfSet();
      return;
    }
    RealmInfoVec_ReadListPacket(uVar2,0);
    thunk_WowConn_WakeField194IfSet();
    return;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  Login_NotifyStateAndResult(5,0xb,0);
  return;
}

