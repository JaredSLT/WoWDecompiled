
undefined4 __fastcall SMSG_AUTH_CHALLENGE_Clear1aec_Return1(int param_1,int *param_2)

{
  int in_EAX;
  undefined4 uVar1;
  undefined1 auStack_50 [28];
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined **ppuStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int aiStack_1c [6];
  
  *param_2 = *param_2 + in_EAX;
  if (*(int **)(param_1 + 0x1adc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1adc) + 0x14))(param_1,s_SMSG_AUTH_CHALLENGE_0085e0ec,0,0);
  }
  *(undefined1 *)(param_1 + 0x1aec) = 0;
  CRndSeed__SetSeed(0);
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  CRndSeed__SetSeed(uVar1);
  CDataStore_ReadU32_ObjectUpdate(auStack_30);
  uStack_24 = 0;
  uStack_20 = 0;
  aiStack_1c[0] = 0;
  aiStack_1c[1] = 0;
  aiStack_1c[2] = 0xffffffff;
  ppuStack_28 = &PTR_FUN_00803610;
  (*(code *)PTR_FUN_00803610)(&uStack_24,&uStack_20,aiStack_1c);
  CDataStore_AppendU32(0x1ed);
  CDataStore_AppendU32(0x16f3);
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x44));
  Store_Store_AppendBytesOrInvalidParam(param_1 + 4);
  uStack_2c = CRandom__uint32();
  CDataStore_AppendU32(uStack_2c);
  uStack_34 = 0;
  Grunt_Sha1StoreInitWords();
  uVar1 = SStr_Len(param_1 + 4);
  Sha1_UpdateBytes(uVar1);
  Sha1_UpdateBytes(4);
  Sha1_UpdateBytes(4);
  Sha1_UpdateBytes(4);
  Sha1_UpdateBytes(0x28);
  Sha1_WriteDigest20();
  thunk_Store_AppendBytesOrInvalidParam(auStack_50,0x14);
  UIADDON_AppendEnabledThenDeflate();
  aiStack_1c[2] = 0;
  NetClient_SendBufIfState6(&ppuStack_28);
  ppuStack_28 = &PTR_FUN_00803610;
  if (aiStack_1c[0] != -1) {
    (*(code *)PTR_FUN_00803614)(&uStack_24,&uStack_20,aiStack_1c);
  }
  ppuStack_28 = &PTR_FUN_007ff9e4;
  if (aiStack_1c[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&uStack_24,&uStack_20,aiStack_1c);
  }
  return 1;
}

