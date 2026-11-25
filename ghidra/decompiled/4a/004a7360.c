
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall WorldMap_ProjectOverlayPoint(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  undefined2 uVar8;
  undefined4 uVar7;
  
  *param_3 = 0.0;
  *param_4 = 0.0;
  piVar5 = (int *)Stride34Array_FindByPlus4();
  if ((piVar5 != (int *)0x0) && (DAT_0084506c == 0xffffffff)) {
    *param_3 = ((float)piVar5[6] * _DAT_00806528 + _DAT_007ffa24) -
               param_1[1] * _DAT_00806554 * (float)piVar5[8];
    *param_4 = ((float)piVar5[7] * _DAT_00806524 + _DAT_007ffa24) -
               *param_1 * _DAT_00806558 * (float)piVar5[8];
    piVar6 = piVar5;
LAB_004a73d3:
    return (uint)piVar6 & 0xffffff00;
  }
  piVar6 = DAT_00845074;
  if (-1 < (int)DAT_0084506c) {
    piVar6 = piVar5;
    if ((DAT_00b6e664 <= DAT_0084506c) ||
       (piVar6 = (int *)(DAT_0084506c * 0x10024 + DAT_00b6e668), param_2 != *piVar6))
    goto LAB_004a73d3;
    if (DAT_00845070 < 0) {
      piVar6 = (int *)piVar6[1];
    }
    else {
      piVar6 = *(int **)(piVar6[4] + DAT_00845070 * 4);
    }
  }
  if ((((piVar6 == (int *)0xffffffff) || ((int)piVar6 < 0)) || (DAT_00c0d5c0 < (int)piVar6)) ||
     ((iVar2 = *(int *)(DAT_00c0d5bc + (int)piVar6 * 4), iVar2 == 0 ||
      (*(int *)(iVar2 + 4) != param_2)))) goto LAB_004a73d3;
  fVar1 = *(float *)(iVar2 + 0x10) - *(float *)(iVar2 + 0x14);
  fVar3 = param_1[1] - *(float *)(iVar2 + 0x14);
  uVar8 = (undefined2)((uint)piVar6 >> 0x10);
  fVar4 = DAT_007ffd74;
  if ((fVar3 != DAT_007ffd74) && (fVar1 != DAT_007ffd74)) {
    fVar4 = _DAT_007ff9d8 - fVar3 / fVar1;
  }
  *param_3 = fVar4;
  fVar1 = *(float *)(iVar2 + 0x18) - *(float *)(iVar2 + 0x1c);
  fVar3 = *param_1 - *(float *)(iVar2 + 0x1c);
  fVar4 = DAT_007ffd74;
  if ((fVar3 != DAT_007ffd74) && (fVar1 != DAT_007ffd74)) {
    fVar4 = _DAT_007ff9d8 - fVar3 / fVar1;
  }
  *param_4 = fVar4;
  fVar1 = *param_3;
  uVar7 = CONCAT22(uVar8,(ushort)(fVar1 < DAT_007ffd74) << 8 |
                         (ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10 |
                         (ushort)(fVar1 == DAT_007ffd74) << 0xe);
  if (fVar1 >= DAT_007ffd74) {
    fVar1 = *param_3;
    uVar7 = CONCAT22(uVar8,(ushort)(fVar1 < _DAT_007ff9d8) << 8 |
                           (ushort)(NAN(fVar1) || NAN(_DAT_007ff9d8)) << 10 |
                           (ushort)(fVar1 == _DAT_007ff9d8) << 0xe);
    if ((fVar1 < _DAT_007ff9d8 != 0 || (fVar1 == _DAT_007ff9d8) != 0) &&
       (uVar7 = CONCAT22(uVar8,(ushort)(fVar4 < DAT_007ffd74) << 8 |
                               (ushort)(NAN(fVar4) || NAN(DAT_007ffd74)) << 10 |
                               (ushort)(fVar4 == DAT_007ffd74) << 0xe), fVar4 >= DAT_007ffd74)) {
      uVar7 = CONCAT22(uVar8,(ushort)(fVar4 < _DAT_007ff9d8) << 8 |
                             (ushort)(NAN(fVar4) || NAN(_DAT_007ff9d8)) << 10 |
                             (ushort)(fVar4 == _DAT_007ff9d8) << 0xe);
      if (fVar4 < _DAT_007ff9d8 == 0 && (fVar4 == _DAT_007ff9d8) == 0) {
        *param_3 = 0.0;
        *param_4 = 0.0;
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      goto LAB_004a7533;
    }
  }
  *param_3 = 0.0;
  *param_4 = 0.0;
LAB_004a7533:
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}

