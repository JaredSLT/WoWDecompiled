
void __fastcall VboBroker_ReleaseSlotsThenBaseDtor(undefined4 *param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  *param_1 = &PTR_FUN_00809ae4;
  (*DAT_00c0f35c)(param_1[2],0);
  puVar1 = param_1 + 4;
  param_1 = param_1 + 0x4f;
  local_8 = 0x19;
  do {
    (*DAT_00c0f358)(*puVar1,param_1);
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 0x4b0;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  VboBroker_BaseDtorVtable();
  return;
}

