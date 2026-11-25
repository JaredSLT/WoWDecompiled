
void __fastcall CMipBitsCache_Release(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  iVar1 = *(int *)(&DAT_00802624 + param_2 * 4);
  if ((((7 < param_3) && (7 < param_4)) && (param_3 < 0x101)) &&
     ((param_4 < 0x101 && (iVar1 != -1)))) {
    iVar8 = 0;
    param_4 = param_4 >> 3;
    for (param_3 = param_3 >> 3; (param_3 & 1) == 0; param_3 = param_3 >> 1) {
      iVar8 = iVar8 + 1;
    }
    iVar4 = 0;
    for (; (param_4 & 1) == 0; param_4 = param_4 >> 1) {
      iVar4 = iVar4 + 1;
    }
    if ((((uint)DAT_0090580c & 1) != 0) || (piVar7 = DAT_0090580c, DAT_0090580c == (int *)0x0)) {
      piVar5 = (int *)SMem3_AllocThenZeroIfFlag8(0xc,s___AVCMipBitsCache___008355a8,0xfffffffe,8);
      piVar7 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        piVar5[1] = 0;
        piVar5[2] = 0;
        *piVar5 = 0;
        piVar7 = piVar5;
      }
      piVar5 = (int *)CMipBitsCache_LinkAt(piVar7);
      if (*piVar5 != 0) {
        CMipBitsCache_Unlink();
      }
      *piVar5 = (int)DAT_00905808;
      piVar5[1] = DAT_00905808[1];
      DAT_00905808[1] = (int)piVar7;
      piVar6 = piVar7 + 1;
      iVar2 = *piVar6;
      DAT_00905808 = piVar5;
      if (iVar2 != 0) {
        uVar3 = piVar7[2];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar5 = (int *)((int)piVar6 + (uVar3 - *(int *)(iVar2 + 4)));
        }
        else {
          piVar5 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar5 = iVar2;
        *(int *)(*piVar6 + 4) = piVar7[2];
        *piVar6 = 0;
        piVar7[2] = 0;
      }
    }
    *piVar7 = param_1;
    iVar1 = iVar1 + (iVar4 + iVar8 * 6) * 2;
    piVar5 = (int *)((&DAT_00905840)[iVar1 * 3] + (int)piVar7);
    if (*(int *)((&DAT_00905840)[iVar1 * 3] + (int)piVar7) != 0) {
      piVar6 = (int *)CMipBitsCache_PrevLink(0xffffffff);
      *piVar6 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    iVar8 = (&DAT_00905844)[iVar1 * 3];
    *piVar5 = iVar8;
    piVar5[1] = *(int *)(iVar8 + 4);
    *(int **)(iVar8 + 4) = piVar7;
    (&DAT_00905844)[iVar1 * 3] = piVar5;
    return;
  }
  if (param_1 != 0) {
    SMem3_FreeLockedAlways1(param_1,s_E__build_buildWoW_ENGINE_Source__008354e4,0x865,0);
  }
  return;
}

