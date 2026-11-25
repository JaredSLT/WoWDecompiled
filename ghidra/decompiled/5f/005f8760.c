
uint __fastcall GameObject_C_CursorCode(int param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  
  if (((*(int *)(param_1 + 0x214) != 0) &&
      (pcVar1 = *(char **)(*(int *)(param_1 + 0x214) + 0x18), pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    cVar2 = GameObject_C_ModelCursorCode();
    return -(uint)(cVar2 != '\0') & 0x29;
  }
                    /* WARNING: Could not recover jumptable at 0x005f878b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(**(int **)(param_1 + 0x210) + 0x10))();
  return uVar3;
}

