
void __fastcall Camera_SetFlag200AndStampTick(int param_1)

{
  undefined4 uVar1;
  
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x200;
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x238) = uVar1;
  return;
}

