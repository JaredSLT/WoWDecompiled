
void __fastcall luaD_call(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  *(short *)(param_1 + 0x2e) = *(short *)(param_1 + 0x2e) + 1;
  uVar1 = *(ushort *)(param_1 + 0x2e);
  if (199 < uVar1) {
    if (uVar1 == 200) {
      luaG_runerror(param_1,s_C_stack_overflow_00871768);
    }
    else if (0xe0 < uVar1) {
      luaD_throw();
    }
  }
  iVar2 = luaD_precall();
  if (iVar2 == 0) {
    iVar2 = luaV_execute();
  }
  luaD_poscall(iVar2);
  *(short *)(param_1 + 0x2e) = *(short *)(param_1 + 0x2e) + -1;
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x24) <= *(uint *)(*(int *)(param_1 + 0x10) + 0x28)) {
    lgc_SweepUdataCheckSizesCallGCTM();
  }
  return;
}

