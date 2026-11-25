
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
CImVector_BuildWhiteImage(int param_1,uint param_2,int param_3,undefined4 param_4,int param_5,undefined4 param_6,
            int *param_7,int *param_8)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_3;
  if ((DAT_00c4db18 & 1) == 0) {
    DAT_00c4db18 = DAT_00c4db18 | 1;
    _DAT_00c4dadc = 0;
    DAT_00c4dae0 = 0;
    DAT_00c4dae4 = 0;
    _DAT_00c4dae8 = 0;
    Crt_AtexitMapOnexitResult(CImVector_FreeWhiteImage);
  }
  if (param_1 == 0) {
    uVar4 = param_2 * param_3;
    if (DAT_00c4dae0 <= uVar4 && uVar4 - DAT_00c4dae0 != 0) {
      NTempest_CImVector_Grow(uVar4 - DAT_00c4dae0,1);
      for (; DAT_00c4dae0 < uVar4; DAT_00c4dae0 = DAT_00c4dae0 + 1) {
        puVar1 = (undefined4 *)(DAT_00c4dae4 + DAT_00c4dae0 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
        }
      }
    }
  }
  else {
    uVar4 = DAT_00c4dae0;
    if (param_1 == 1) {
      if (param_5 == 0) {
        *param_7 = param_2 * 4;
        *param_8 = DAT_00c4dae4;
        uVar4 = DAT_00c4dae0;
        if (param_3 != 0) {
          param_3 = 0;
          param_5 = iVar3;
          do {
            iVar3 = param_3 + DAT_00c4dae4;
            uVar4 = 0;
            if (param_2 != 0) {
              do {
                bVar2 = TheTruncateItCalls();
                *(uint *)(iVar3 + uVar4 * 4) = (uint)bVar2 << 0x18 | 0xffffff;
                uVar4 = uVar4 + 1;
              } while (uVar4 < param_2);
            }
            param_3 = param_3 + param_2 * 4;
            param_5 = param_5 + -1;
          } while (param_5 != 0);
          return;
        }
      }
    }
    else if (param_1 == 2) {
      if (DAT_00c4dae4 != 0) {
        SMem3_FreeLockedAlways1(DAT_00c4dae4,s___AVCImVector_NTempest___0084f09c,0xfffffffe,0);
      }
      _DAT_00c4dadc = 0;
      DAT_00c4dae0 = 0;
      DAT_00c4dae4 = 0;
      return;
    }
  }
  DAT_00c4dae0 = uVar4;
  return;
}

