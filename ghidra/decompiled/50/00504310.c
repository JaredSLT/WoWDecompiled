
void __fastcall M2_DtorSetVt8083a8ReleaseSlotFe(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_008083a8;
  param_1[9] = &PTR_FUN_0080837c;
  if (param_1[0xfe] != 0) {
    CharComponent_ReleaseModelThenChunk();
    param_1[0xfe] = 0;
  }
  Vtable8084f8_ReleaseM2DestroyMembers();
  return;
}

