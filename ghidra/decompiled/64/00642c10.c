
void __fastcall GameTime_StorePackedFromFields(undefined4 param_1,int param_2)

{
  GameTime_StorePackedFields(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
               *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
               *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
  return;
}

