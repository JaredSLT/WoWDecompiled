
void __thiscall Grunt_SendAuthLogonChallenge(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined **local_41c;
  undefined4 local_418;
  undefined4 local_414;
  int local_410 [259];
  
  CritSec_StoreDword80(3);
  param_1 = param_1 + 0x19c;
  SStr_CopyCapped(param_1,*param_2,0x40);
  thunk_Crt_strupr(param_1);
  SStr_Len(param_2[1]);
  Crt_chkstk_Probe();
  SStr_CopyCapped(&stack0xfffffbd8,param_2[1],0x7fffffff);
  thunk_Crt_strupr(&stack0xfffffbd8);
  Grunt_Sha1TwoStrings(param_1,&stack0xfffffbd8);
  local_418 = 0;
  local_414 = 0;
  local_410[0] = 0;
  local_410[1] = 0;
  local_410[2] = 0xffffffff;
  local_41c = &PTR_FUN_0080a7a8;
  (*(code *)PTR_FUN_0080a7a8)(&local_418,&local_414,local_410);
  CDataStore_AppendU8(0);
  CDataStore_AppendU8(3);
  Grunt_WriteLogonChallengeBody(&local_41c,param_2);
  local_410[2] = 0;
  WowConnection_LockedSendIf194(&local_41c);
  uVar1 = SStr_Len(&stack0xfffffbd8);
  puVar3 = (undefined4 *)&stack0xfffffbd8;
  for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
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

