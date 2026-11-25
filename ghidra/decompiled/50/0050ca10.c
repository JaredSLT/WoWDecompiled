
void __fastcall M2Cache_StampTickAndCommand(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  M2Cache_GetOrCreateScene(0);
  M2Cache_SetFieldAndExpireIdle(uVar2);
  CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,0,1);
  return;
}

