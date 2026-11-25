
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall M2Model_LinkIfAabbContains(float *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_c;
  uint local_8;
  
  iVar1 = (int)ROUND(_DAT_00810df4 * -(param_1[1] - _DAT_007ffab4) - _DAT_0086b7ac);
  fVar4 = _DAT_00810df4 * -(*param_1 - _DAT_007ffab4) - _DAT_0086b7ac;
  uVar8 = (uint)ROUND(_DAT_00810df4 * -(param_1[4] - _DAT_007ffab4) - _DAT_0086b7ac);
  for (uVar9 = (uint)ROUND(_DAT_00810df4 * -(param_1[3] - _DAT_007ffab4) - _DAT_0086b7ac);
      (int)uVar9 <= (int)ROUND(fVar4); uVar9 = uVar9 + 1) {
    if ((int)uVar8 <= iVar1) {
      uVar6 = uVar8;
      do {
        if (((&DAT_00c96318)[((int)uVar6 >> 4 & 0x3fU) + ((int)uVar9 >> 4 & 0x3fU) * 0x40] != 0) &&
           (iVar2 = *(int *)((&DAT_00c96318)
                             [((int)uVar6 >> 4 & 0x3fU) + ((int)uVar9 >> 4 & 0x3fU) * 0x40] + 0x278
                            + ((uVar9 & 0xf) * 0x10 + (uVar6 & 0xf)) * 4), iVar2 != 0)) {
          uVar7 = *(uint *)(iVar2 + 0xe4);
          if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
            uVar7 = 0;
          }
          for (; ((uVar7 & 1) == 0 && (uVar7 != 0));
              uVar7 = *(uint *)(*(int *)(iVar2 + 0xdc) + uVar7 + 4)) {
            iVar3 = *(int *)(uVar7 + 4);
            if (((((*(ushort *)(iVar3 + 0xc) & 0x100) == 0) &&
                 (((((char)*(ushort *)(iVar3 + 0xc) < '\0' &&
                    (*(int *)(iVar3 + 0x180) == 0 && *(int *)(iVar3 + 0x184) == 0)) &&
                   (*(int *)(iVar3 + 0x88) != 0)) &&
                  ((*param_1 < *(float *)(iVar3 + 0x50) != (*param_1 == *(float *)(iVar3 + 0x50)) &&
                   (param_1[1] < *(float *)(iVar3 + 0x54) !=
                    (param_1[1] == *(float *)(iVar3 + 0x54)))))))) &&
                (param_1[2] < *(float *)(iVar3 + 0x58) != (param_1[2] == *(float *)(iVar3 + 0x58))))
               && (cVar5 = Vec3_AllLeq(), cVar5 != '\0')) {
              M2Model_LinkOrUnlinkAt44(1);
            }
          }
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 <= iVar1);
    }
  }
  if (((DAT_00ca7da4 & 1) != 0) || (local_8 = DAT_00ca7da4, DAT_00ca7da4 == 0)) {
    local_8 = 0;
  }
  while (((local_8 & 1) == 0 && (local_8 != 0))) {
    if ((((*(byte *)(local_8 + 0xd) & 1) == 0) &&
        (((*(int *)(local_8 + 0x118) != 0 &&
          (*param_1 < *(float *)(local_8 + 0x50) != (*param_1 == *(float *)(local_8 + 0x50)))) &&
         (param_1[1] < *(float *)(local_8 + 0x54) != (param_1[1] == *(float *)(local_8 + 0x54))))))
       && ((param_1[2] < *(float *)(local_8 + 0x58) != (param_1[2] == *(float *)(local_8 + 0x58)) &&
           (cVar5 = Vec3_AllLeq(), cVar5 != '\0')))) {
      local_c = *(uint *)(local_8 + 0x138);
      if (((local_c & 1) != 0) || (local_c == 0)) {
        local_c = 0;
      }
      for (; ((local_c & 1) == 0 && (local_c != 0));
          local_c = *(uint *)(*(int *)(local_8 + 0x130) + 4 + local_c)) {
        iVar1 = *(int *)(local_c + 4);
        if (((*param_1 < *(float *)(iVar1 + 0x50) != (*param_1 == *(float *)(iVar1 + 0x50))) &&
            (((param_1[1] < *(float *)(iVar1 + 0x54) != (param_1[1] == *(float *)(iVar1 + 0x54)) &&
              (param_1[2] < *(float *)(iVar1 + 0x58) != (param_1[2] == *(float *)(iVar1 + 0x58))))
             && (*(float *)(iVar1 + 0x44) <= param_1[3])))) &&
           ((*(float *)(iVar1 + 0x48) <= param_1[4] && (*(float *)(iVar1 + 0x4c) <= param_1[5])))) {
          uVar8 = *(uint *)(iVar1 + 0xb0);
          if (((uVar8 & 1) != 0) || (uVar8 == 0)) {
            uVar8 = 0;
          }
          for (; ((uVar8 & 1) == 0 && (uVar8 != 0));
              uVar8 = *(uint *)(*(int *)(iVar1 + 0xa8) + uVar8 + 4)) {
            iVar2 = *(int *)(uVar8 + 4);
            if (((((*(ushort *)(iVar2 + 0xc) & 0x100) == 0) &&
                 (((((char)*(ushort *)(iVar2 + 0xc) < '\0' &&
                    (*(int *)(iVar2 + 0x180) == 0 && *(int *)(iVar2 + 0x184) == 0)) &&
                   (*(int *)(iVar2 + 0x88) != 0)) &&
                  ((*param_1 < *(float *)(iVar2 + 0x50) != (*param_1 == *(float *)(iVar2 + 0x50)) &&
                   (param_1[1] < *(float *)(iVar2 + 0x54) !=
                    (param_1[1] == *(float *)(iVar2 + 0x54)))))))) &&
                (param_1[2] < *(float *)(iVar2 + 0x58) != (param_1[2] == *(float *)(iVar2 + 0x58))))
               && (((*(float *)(iVar2 + 0x44) <= param_1[3] &&
                    (*(float *)(iVar2 + 0x48) <= param_1[4])) &&
                   (*(float *)(iVar2 + 0x4c) <= param_1[5])))) {
              M2Model_LinkOrUnlinkAt44(1);
            }
          }
        }
      }
    }
    local_8 = *(uint *)(DAT_00ca7d9c + 4 + local_8);
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
  }
  return;
}

