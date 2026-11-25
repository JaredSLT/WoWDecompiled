
undefined4 * __fastcall NetClient_ConstructAndRegisterNode(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *local_8;
  
  *param_1 = &PTR_FUN_008090b4;
  Import_InitializeCriticalSection_8();
  *param_1 = &PTR_FUN_00809070;
  param_1[0x1c] = 0;
  param_1[0x695] = 0;
  param_1[0x696] = 0;
  param_1[0x697] = 0;
  *(undefined1 *)(param_1 + 0x698) = 0;
  param_1[0x699] = 0;
  param_1[0x69a] = 0;
  param_1[0x6ad] = 0;
  param_1[0x6ae] = 0;
  param_1[0x6af] = 0;
  param_1[0x6b6] = 0;
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0xc,s___AUNETCLIENTNODE___00855678,0xfffffffe,8);
  if (piVar3 == (int *)0x0) {
    local_8 = (int *)0x0;
    piVar3 = (int *)&DAT_00c0d48c;
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
    local_8 = piVar3;
  }
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = piVar3[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)DAT_00c0d48c;
  piVar3[1] = *(int *)((int)DAT_00c0d48c + 4);
  *(int **)((int)DAT_00c0d48c + 4) = local_8;
  DAT_00c0d48c = piVar3;
  local_8[2] = (int)param_1;
  return param_1;
}

