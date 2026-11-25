
void __fastcall CGxDevice_CreateStreamPools(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = CGxDevice_CreatePool(0,2,DAT_0085ad4c,3,s_Stream_vtx_0085aeec);
  *(undefined4 *)(param_1 + 0x26c4) = uVar1;
  uVar1 = CGxDevice_CreatePool(1,2,DAT_0085ad50,3,s_Stream_idx_0085aee0);
  *(undefined4 *)(param_1 + 0x26c8) = uVar1;
  return;
}

