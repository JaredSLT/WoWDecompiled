
void __fastcall luaD_reallocstack(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar3 = luaM_realloc_(*(int *)(param_1 + 0x20) << 4,param_2 << 4,
                       s_E__build_buildWoW_ENGINE_SOURCE__00871720,0x99);
  *(int *)(param_1 + 0x20) = param_2;
  *(int *)(param_1 + 0x18) = (param_2 + -6) * 0x10 + iVar3;
  *(int *)(param_1 + 0x1c) = iVar3;
  *(int *)(param_1 + 8) = (*(int *)(param_1 + 8) - iVar1 >> 4) * 0x10 + *(int *)(param_1 + 0x1c);
  for (puVar2 = *(undefined4 **)(param_1 + 0x50); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    puVar2[2] = (puVar2[2] - iVar1 >> 4) * 0x10 + *(int *)(param_1 + 0x1c);
  }
  piVar4 = *(int **)(param_1 + 0x28);
  if (piVar4 <= *(int **)(param_1 + 0x14)) {
    do {
      piVar4[1] = (piVar4[1] - iVar1 >> 4) * 0x10 + *(int *)(param_1 + 0x1c);
      *piVar4 = (*piVar4 - iVar1 >> 4) * 0x10 + *(int *)(param_1 + 0x1c);
      piVar4 = piVar4 + 6;
    } while (piVar4 <= *(int **)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_1 + 0x14);
  return;
}

