
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_StorePitchFromRowOrClear(int param_1,int param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  if ((param_2 != 0) && ((*(uint *)(*(int *)(param_2 + 8) + 8) >> 3 & 1) != 0)) {
    if ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 0x14 & 1) == 0) {
      iVar5 = *(int *)(param_2 + 0x118);
      uVar2 = *(uint *)(iVar5 + 0x40);
      if ((uVar2 & 0x200000) == 0) {
        if ((uVar2 & 0x2000) == 0) {
          if (((*(uint *)(iVar5 + 0x40) & 0x2000) == 0) ||
             (*(float *)(iVar5 + 0xa0) == DAT_007ffd74)) {
            if ((*(uint *)(param_1 + 0x90) & 0x100) == 0) {
              if ((*(uint *)(param_1 + 0x90) & 0x1000) == 0) {
                if ((uVar2 & 3) == 0) {
                  if ((uVar2 & 0xc) == 0) {
                    iVar5 = (-(uint)((uVar2 & 0x30) != 0) & 7) + 2;
                  }
                  else {
                    iVar5 = 5;
                  }
                }
                else {
                  iVar5 = 4;
                }
              }
              else {
                iVar5 = 1;
              }
            }
            else {
              iVar5 = 8;
            }
          }
          else {
            iVar5 = 3;
          }
        }
        else {
          iVar5 = 0;
        }
      }
      else {
        iVar5 = 6;
      }
    }
    else {
      iVar5 = 7;
    }
    iVar5 = (iVar5 + *(int *)(DAT_00be1098 + 0x28) * 10) * 0xc;
    fVar3 = *(float *)(*(int *)(&DAT_00be0d08 + iVar5) + 0x24);
    fVar1 = *(float *)(*(int *)(&DAT_00be0d00 + iVar5) + 0x24) * *(float *)(param_1 + 0xa0);
    if (DAT_007ffd74 <= fVar3) {
      if ((param_4 == 0) && (_DAT_008029d4 <= ABS(fVar3))) {
        iVar5 = CameraClip_WrapAndStorePitch108(fVar1,*(undefined4 *)(*(int *)(&DAT_00be0d04 + iVar5) + 0x24),fVar3,
                             param_3);
        if (iVar5 == 0) {
          return;
        }
        fVar4 = *(float *)(DAT_00be1050 + 0x24) * fVar3;
        fVar3 = *(float *)(DAT_00be1054 + 0x24) * fVar3;
        fVar1 = *(float *)(param_1 + 0x1ac);
        if ((fVar4 <= fVar1) && (fVar4 = fVar3, fVar1 < fVar3)) {
          *(float *)(param_1 + 0x1ac) = fVar1;
          return;
        }
        *(float *)(param_1 + 0x1ac) = fVar4;
        return;
      }
      *(float *)(param_1 + 0x108) = fVar1;
      *(float *)(param_1 + 0x1b0) = fVar1;
    }
    else {
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x108);
    }
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xefffffff;
  }
  return;
}

