
/* re-data.md: introduced as the function */

undefined4 * SStr_Dup(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    SErr_SetCachedError(0x57);
    return (undefined4 *)0x0;
  }
  iVar1 = SStr_Len(param_1);
  uVar4 = iVar1 + 1;
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(uVar4,param_2,param_3,0);
  puVar5 = puVar2;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  return puVar2;
}

