
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* loop.md: step in a fixed order */

void __fastcall Loop_DispatchScaledTickGap(int param_1)

{
  int iVar1;
  float local_10;
  int local_c;
  int local_8;
  
  Import_EnterCriticalSection();
  iVar1 = *(int *)(param_1 + 0x2c);
  Import_LeaveCriticalSection_3();
  if (iVar1 != 1) {
    local_c = thunk_ServerLink_TruncTickOrTsc();
    local_8 = local_c - *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = local_c;
    local_10 = (float)local_8 * _DAT_00801360;
    if ((*(uint *)(param_1 + 0x44) & 2) != 0) {
      *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 4;
    }
    Dispatch(&local_10);
  }
  return;
}

