
void __fastcall SEvt_CloneTable(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint local_8;
  
  iVar2 = param_2[1];
  param_1[1] = iVar2;
  param_1[2] = param_2[2];
  iVar2 = SMem3_AllocThenZeroIfFlag8(iVar2 << 2,s_E__build_buildWoW_Storm_Source_S_00867128,0x3e,0);
  *param_1 = iVar2;
  local_8 = 0;
  if (param_2[1] != 0) {
    do {
      piVar4 = (int *)(*param_1 + local_8 * 4);
      for (puVar1 = *(undefined4 **)(local_8 * 4 + *param_2); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)puVar1[3]) {
        puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_Storm_Source_S_00867128,0x45,0)
        ;
        *piVar4 = (int)puVar3;
        *puVar3 = *puVar1;
        puVar3[1] = puVar1[1];
        puVar3[2] = puVar1[2];
        puVar3[3] = puVar1[3];
        piVar4 = (int *)(*piVar4 + 0xc);
      }
      *piVar4 = 0;
      local_8 = local_8 + 1;
    } while (local_8 < (uint)param_2[1]);
  }
  return;
}

