
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 SStr_ParseFloat10(char *param_1)

{
  char cVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  double local_18;
  
  if (param_1 == (char *)0x0) {
    SErr_SetCachedError(0x57);
    return (float10)DAT_007ffd74;
  }
  if (DAT_00c52ba0 == 0) {
    SStr_MarkPow10Ready();
  }
  cVar1 = *param_1;
  pcVar5 = param_1;
  if (cVar1 == '-') {
    pcVar5 = param_1 + 1;
  }
  uVar7 = (int)*pcVar5 - 0x30;
  local_18 = 0.0;
  if (uVar7 < 10) {
    pcVar6 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
    uVar3 = (int)*pcVar6 - 0x30;
    if (uVar3 < 10) {
      do {
        uVar7 = uVar3 + uVar7 * 10;
        pcVar5 = pcVar5 + 1;
        if (0x19999998 < uVar7) {
          fVar8 = (float10)thunk_Crt_pow_Core();
          uVar2 = (ulonglong)uVar7;
          uVar7 = 0;
          local_18 = (double)((float10)uVar2 + fVar8 * (float10)local_18);
        }
        uVar3 = (int)*pcVar5 - 0x30;
      } while (uVar3 < 10);
      if (local_18 != _DAT_00802970) {
        fVar9 = (float10)thunk_Crt_pow_Core();
        fVar8 = (float10)local_18;
        local_18 = (double)(ulonglong)uVar7;
        fVar8 = (float10)(longlong)local_18 + fVar9 * fVar8;
        goto LAB_0064ab96;
      }
    }
  }
  else {
    uVar7 = 0;
  }
  local_18 = (double)(ulonglong)uVar7;
  fVar8 = (float10)(longlong)local_18;
LAB_0064ab96:
  local_18 = (double)fVar8;
  if (*pcVar5 == '.') {
    pcVar6 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
    uVar7 = (int)*pcVar6 - 0x30;
    if (uVar7 < 10) {
      param_1 = (char *)0x0;
      iVar4 = -1;
      do {
        pcVar5 = pcVar5 + 1;
        if (iVar4 < -0x14) {
          fVar8 = (float10)thunk_Crt_pow_Core();
          fVar8 = (float10)uVar7 * fVar8 + (float10)local_18;
        }
        else {
          fVar8 = fVar8 + (float10)(double)(&DAT_00c52560)[(int)param_1 + uVar7];
        }
        local_18 = (double)fVar8;
        iVar4 = iVar4 + -1;
        param_1 = (char *)((int)param_1 + 10);
        uVar7 = (int)*pcVar5 - 0x30;
      } while (uVar7 < 10);
    }
  }
  if ((*pcVar5 == 'e') || (*pcVar5 == 'E')) {
    pcVar6 = pcVar5 + 1;
    if (pcVar5[1] == '+') {
      pcVar6 = pcVar5 + 2;
    }
    SStr_AtoiSigned(pcVar6);
    fVar8 = (float10)thunk_Crt_pow_Core();
    fVar8 = fVar8 * (float10)local_18;
  }
  if (cVar1 == '-') {
    fVar8 = -fVar8;
  }
  return fVar8;
}

