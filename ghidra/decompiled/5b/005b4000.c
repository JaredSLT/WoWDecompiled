
/* protocol.md: named as code in this sentence */

undefined4 __fastcall SMSG_AUTH_CHALLENGE(int param_1)

{
  undefined4 uVar1;
  undefined1 local_50 [28];
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [6];
  
  if (*(int **)(param_1 + 0x1adc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1adc) + 0x14))(param_1,s_SMSG_AUTH_CHALLENGE_0085e0ec,0,0);
  }
  *(undefined1 *)(param_1 + 0x1aec) = 0;
  CRndSeed__SetSeed(0);
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  CRndSeed__SetSeed(uVar1);
  CDataStore_ReadU32_ObjectUpdate(local_30);
  local_24 = 0;
  local_20 = 0;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0xffffffff;
  local_28 = &PTR_FUN_00803610;
  (*(code *)PTR_FUN_00803610)(&local_24,&local_20,local_1c);
  CDataStore_AppendU32(0x1ed);
  CDataStore_AppendU32(0x16f3);
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x44));
  Store_Store_AppendBytesOrInvalidParam(param_1 + 4);
  local_2c = CRandom__uint32();
  CDataStore_AppendU32(local_2c);
  local_34 = 0;
  Grunt_Sha1StoreInitWords();
  uVar1 = SStr_Len(param_1 + 4);
  Sha1_UpdateBytes(uVar1);
  Sha1_UpdateBytes(4);
  Sha1_UpdateBytes(4);
  Sha1_UpdateBytes(4);
  Sha1_UpdateBytes(0x28);
  Sha1_WriteDigest20();
  thunk_Store_AppendBytesOrInvalidParam(local_50,0x14);
  UIADDON_AppendEnabledThenDeflate();
  local_1c[2] = 0;
  NetClient_SendBufIfState6(&local_28);
  local_28 = &PTR_FUN_00803610;
  if (local_1c[0] != -1) {
    (*(code *)PTR_FUN_00803614)(&local_24,&local_20,local_1c);
  }
  local_28 = &PTR_FUN_007ff9e4;
  if (local_1c[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
  }
  return 1;
}

