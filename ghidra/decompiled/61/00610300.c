
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Unit_C_BeginMode7Range(int param_1,undefined4 *param_2,float param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_10 [12];
  
  cVar1 = Unit_LocalInteractWorldReady();
  if ((((cVar1 != '\0') && (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40))) &&
      (**(int **)(param_1 + 8) == DAT_00c4da98)) && ((*(int **)(param_1 + 8))[1] == DAT_00c4da9c)) {
    piVar2 = (int *)TheTypedLookup(*param_2,param_2[1],0x2fcd);
    if (piVar2 != (int *)0x0) {
      puVar4 = local_10;
      uVar3 = (**(code **)(*piVar2 + 0x14))(puVar4,0);
      cVar1 = Unit_C_StartInteractIfInRange(7,param_2,uVar3,puVar4);
      if (cVar1 != '\0') {
        _DAT_00c4d998 = param_3 * _DAT_00804588;
        return 1;
      }
    }
  }
  return 0;
}

