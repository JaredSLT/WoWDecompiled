
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleFont_MergeStyleInto(uint *param_1,uint *param_2,uint param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  param_3 = *param_1 & param_3;
  if (((*param_1 & 0x100) != 0) && ((param_3 & 1) != 0)) {
    fVar1 = (float)param_1[4];
    uVar2 = param_1[5];
    iVar3 = thunk_FrameScript_BackdropDword1c();
    if (iVar3 != 0) {
      iVar4 = thunk_FrameScript_BackdropDword1c();
      if (iVar4 != 0) {
        uVar6 = 0x7fffffff;
        uVar5 = thunk_FrameScript_BackdropDword1c(0x7fffffff);
        iVar4 = SStr_CmpNI(iVar3,uVar5,uVar6);
        if (((iVar4 == 0) && (ABS(fVar1 - (float)param_2[4]) < _DAT_008029d4)) &&
           (uVar2 == param_2[5])) goto LAB_007709e3;
      }
      if ((fVar1 < DAT_007ffd74 == (fVar1 == DAT_007ffd74)) &&
         (iVar4 = HTEXTFONT_find_or_insert(fVar1), iVar4 != 0)) {
        Fastcall_ReleaseAndDeleteAtZero();
        ZeroKey_AssignOrEmptyRep(iVar3);
        param_2[4] = (uint)fVar1;
        param_2[5] = uVar2;
        *param_2 = *param_2 | 0x101;
      }
    }
  }
LAB_007709e3:
  if ((((*param_1 & 0x200) != 0) && ((param_3 & 2) != 0)) &&
     ((param_1[7] != param_2[7] || ((*param_2 & 0x200) == 0)))) {
    param_2[7] = param_1[7];
    *param_2 = *param_2 | 0x202;
  }
  if ((((*param_1 & 0x400) != 0) && ((param_3 & 4) != 0)) &&
     ((param_1[8] != param_2[8] || ((*param_2 & 0x400) == 0)))) {
    param_2[8] = param_1[8];
    *param_2 = *param_2 | 0x404;
  }
  if ((((*param_1 & 0x800) != 0) && ((param_3 & 8) != 0)) &&
     ((param_1[9] != param_2[9] ||
      ((((float)param_1[10] != (float)param_2[10] || ((float)param_1[0xb] != (float)param_2[0xb]))
       || ((*param_2 & 0x800) == 0)))))) {
    param_2[9] = param_1[9];
    param_2[10] = param_1[10];
    param_2[0xb] = param_1[0xb];
    *param_2 = *param_2 | 0x808;
  }
  if ((((*param_1 & 0x1000) != 0) && ((param_3 & 0x10) != 0)) &&
     ((_DAT_008029d4 <= ABS((float)param_1[6] - (float)param_2[6]) || ((*param_2 & 0x1000) == 0))))
  {
    param_2[6] = param_1[6];
    *param_2 = *param_2 | 0x1010;
    return;
  }
  return;
}

