
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall WorldXy_StoreSlot18OnHit(float *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined4 in_EAX;
  undefined2 uVar6;
  uint uVar5;
  uint uVar7;
  
  fVar3 = -(param_1[1] - _DAT_007ffab4);
  fVar4 = -(*param_1 - _DAT_007ffab4);
  uVar6 = (undefined2)((uint)in_EAX >> 0x10);
  uVar5 = CONCAT22(uVar6,(ushort)(fVar3 < DAT_007ffd74) << 8 |
                         (ushort)(NAN(fVar3) || NAN(DAT_007ffd74)) << 10 |
                         (ushort)(fVar3 == DAT_007ffd74) << 0xe);
  if ((((fVar3 >= DAT_007ffd74) &&
       (uVar5 = CONCAT22(uVar6,(ushort)(fVar4 < DAT_007ffd74) << 8 |
                               (ushort)(NAN(fVar4) || NAN(DAT_007ffd74)) << 10 |
                               (ushort)(fVar4 == DAT_007ffd74) << 0xe), fVar4 >= DAT_007ffd74)) &&
      (uVar5 = CONCAT22(uVar6,(ushort)(fVar3 < _DAT_007ffab0) << 8 |
                              (ushort)(NAN(fVar3) || NAN(_DAT_007ffab0)) << 10 |
                              (ushort)(fVar3 == _DAT_007ffab0) << 0xe), fVar3 < _DAT_007ffab0)) &&
     (uVar5 = CONCAT22(uVar6,(ushort)(fVar4 < _DAT_007ffab0) << 8 |
                             (ushort)(NAN(fVar4) || NAN(_DAT_007ffab0)) << 10 |
                             (ushort)(fVar4 == _DAT_007ffab0) << 0xe), fVar4 < _DAT_007ffab0)) {
    uVar7 = (uint)ROUND(_DAT_0081073c * fVar3 - _DAT_0086a750);
    uVar5 = (uint)ROUND(_DAT_0081073c * fVar4 - _DAT_0086a750);
    if (((&DAT_00c96318)[((int)uVar5 >> 7 & 0x3fU) * 0x40 + ((int)uVar7 >> 7 & 0x3fU)] != 0) &&
       (iVar1 = *(int *)((&DAT_00c96318)
                         [((int)uVar5 >> 7 & 0x3fU) * 0x40 + ((int)uVar7 >> 7 & 0x3fU)] + 0x278 +
                        (((int)uVar5 >> 3 & 0xfU) * 0x10 + ((int)uVar7 >> 3 & 0xfU)) * 4),
       iVar1 != 0)) {
      uVar7 = uVar7 & 7;
      uVar5 = uVar5 & 7;
      if ((((((&DAT_008103f8)[((int)uVar7 >> 1) + ((int)uVar5 >> 1) * 4] &
             (uint)*(ushort *)(*(int *)(iVar1 + 0xf08) + 0x3c)) == 0) &&
           ((*(int *)(iVar1 + 0x138) != 0 &&
            (uVar5 = (uint)*(ushort *)
                            (*(int *)(iVar1 + 0x128 +
                                     (uint)(ushort)((*(ushort *)
                                                      (*(int *)(iVar1 + 0xf0c) + uVar5 * 2) &
                                                    (&DAT_008104b4)[uVar7]) >>
                                                   ((&DAT_008104c4)[uVar7 * 4] & 0x1f)) * 4) + 10),
            uVar5 != 0xffffffff)))) && (uVar5 != 0xffff)) &&
         (((int)uVar5 <= DAT_00c0dc64 &&
          (iVar1 = *(int *)(DAT_00c0dc60 + uVar5 * 4), uVar5 = 0, iVar1 != 0)))) {
        uVar2 = *(undefined4 *)(iVar1 + 0x18);
        *param_2 = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return uVar5 & 0xffffff00;
}

