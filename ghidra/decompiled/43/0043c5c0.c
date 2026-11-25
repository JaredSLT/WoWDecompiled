
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall OsNet_LOOPCONN_TakeBuffer(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 < 0x5b5) {
    uVar1 = *(uint *)(param_1 + 0x40);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x38) + uVar1);
      piVar4 = (int *)(*(int *)(param_1 + 0x38) + uVar1);
      if (iVar2 == 0) {
        return;
      }
      uVar1 = piVar4[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
      return;
    }
    param_2 = 0x5b4;
  }
  puVar3 = (undefined4 *)
           SMem3_AllocThenZeroIfFlag8(param_2 + 0x1c,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xe6e,0);
  if (puVar3 == (undefined4 *)0x0) {
    _DAT_00000018 = param_2;
    return;
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[6] = param_2;
  return;
}

