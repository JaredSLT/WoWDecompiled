
void __thiscall Grunt_SendAuthReconnectChallenge(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined **local_41c;
  undefined4 local_418;
  undefined4 local_414;
  int local_410 [259];
  
  CritSec_StoreDword80(3);
  SStr_CopyCapped(param_1 + 0x19c,*param_2,0x40);
  thunk_Crt_strupr(param_1 + 0x19c);
  puVar2 = (undefined4 *)param_2[1];
  puVar3 = (undefined4 *)(param_1 + 0x1fc);
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_418 = 0;
  local_414 = 0;
  local_410[0] = 0;
  local_410[1] = 0;
  local_410[2] = 0xffffffff;
  local_41c = &PTR_FUN_0080a7a8;
  (*(code *)PTR_FUN_0080a7a8)(&local_418,&local_414,local_410);
  CDataStore_AppendU8(2);
  CDataStore_AppendU8(2);
  Grunt_WriteLogonChallengeBody(&local_41c,param_2);
  local_410[2] = 0;
  WowConnection_LockedSendIf194(&local_41c);
  local_41c = &PTR_FUN_0080a7a8;
  if (local_410[0] != -1) {
    (*(code *)PTR_FUN_0080a7ac)(&local_418,&local_414,local_410);
  }
  local_41c = &PTR_FUN_007ff9e4;
  if (local_410[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_418,&local_414,local_410);
  }
  return;
}

