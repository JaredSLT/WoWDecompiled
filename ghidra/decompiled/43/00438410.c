
undefined4 * __thiscall
OsNet_TCPLISTEN_Construct(undefined4 *param_1,undefined4 param_2,ushort param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = param_5;
  param_1[4] = (uint)param_3;
  param_1[5] = param_4;
  param_1[7] = 1;
  puVar1 = param_1 + 9;
  *puVar1 = 0;
  param_1[10] = 0;
  *puVar1 = puVar1;
  param_1[10] = (uint)puVar1 | 1;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_008022c0;
  if (param_6 != 0) {
    _param_3 = param_6;
    do {
      iVar3 = SMem3_AllocThenZeroIfFlag8(0x80,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x599,0);
      if (iVar3 == 0) {
        piVar6 = (int *)0x0;
LAB_0043848c:
        piVar4 = param_1 + 9;
      }
      else {
        piVar4 = (int *)OsNet_TCPACCEPT_Construct(param_1);
        piVar6 = piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0043848c;
      }
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        uVar2 = piVar4[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar5 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar5 = iVar3;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      iVar3 = param_1[9];
      *piVar4 = iVar3;
      piVar4[1] = *(int *)(iVar3 + 4);
      _param_3 = _param_3 + -1;
      *(int **)(iVar3 + 4) = piVar6;
      param_1[9] = piVar4;
    } while (_param_3 != 0);
  }
  return param_1;
}

