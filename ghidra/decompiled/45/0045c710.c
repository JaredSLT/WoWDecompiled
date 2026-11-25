
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SoundSamplePreferences_CopyClampedRow(int *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  
  piVar1 = (int *)(*param_1 * 0x4c + 4 + DAT_00b061c8);
  *piVar1 = param_1[1];
  piVar1[1] = param_1[2];
  piVar1[2] = param_1[3];
  piVar1[3] = param_1[4];
  iVar3 = TheTruncateItCalls();
  piVar1[4] = iVar3;
  piVar1[5] = param_1[6];
  iVar3 = TheTruncateItCalls();
  piVar1[6] = iVar3;
  piVar1[7] = param_1[8];
  piVar1[8] = param_1[9];
  piVar1[9] = param_1[0xd];
  iVar3 = TheTruncateItCalls();
  piVar1[10] = iVar3;
  piVar1[0xb] = param_1[0xf];
  piVar1[0xc] = param_1[0xc];
  piVar1[0xd] = param_1[0x10];
  iVar3 = *piVar1;
  piVar1[0xf] = param_1[10];
  piVar1[0x10] = param_1[0xb];
  if (iVar3 < -9999) {
    iVar3 = -10000;
  }
  else if (999 < iVar3) {
    iVar3 = 1000;
  }
  *piVar1 = iVar3;
  iVar3 = piVar1[1];
  if (iVar3 < -9999) {
LAB_0045c7bd:
    iVar3 = -10000;
  }
  else if (iVar3 < 0) {
    if (iVar3 < -9999) goto LAB_0045c7bd;
  }
  else {
    iVar3 = 0;
  }
  piVar1[1] = iVar3;
  iVar3 = piVar1[2];
  if (iVar3 < -9999) {
LAB_0045c7e8:
    iVar3 = -10000;
  }
  else if (iVar3 < 1000) {
    if (iVar3 < -9999) goto LAB_0045c7e8;
  }
  else {
    iVar3 = 1000;
  }
  piVar1[2] = iVar3;
  iVar3 = piVar1[3];
  if (iVar3 < -9999) {
LAB_0045c80c:
    iVar3 = -10000;
  }
  else if (iVar3 < 0) {
    if (iVar3 < -9999) goto LAB_0045c80c;
  }
  else {
    iVar3 = 0;
  }
  piVar1[3] = iVar3;
  iVar3 = piVar1[4];
  if (iVar3 < -9999) {
LAB_0045c82d:
    iVar3 = -10000;
  }
  else if (iVar3 < 0) {
    if (iVar3 < -9999) goto LAB_0045c82d;
  }
  else {
    iVar3 = 0;
  }
  piVar1[4] = iVar3;
  if ((((float)piVar1[5] <= DAT_007ffd74) ||
      (fVar2 = _DAT_007ff9d8, (float)piVar1[5] < _DAT_007ff9d8)) &&
     (fVar2 = DAT_007ffd74, DAT_007ffd74 < (float)piVar1[5])) {
    fVar2 = (float)piVar1[5];
  }
  iVar3 = piVar1[6];
  piVar1[5] = (int)fVar2;
  if (iVar3 < -9999) {
LAB_0045c894:
    iVar3 = -10000;
  }
  else if (iVar3 < 0) {
    if (iVar3 < -9999) goto LAB_0045c894;
  }
  else {
    iVar3 = 0;
  }
  piVar1[6] = iVar3;
  if ((((float)piVar1[7] <= DAT_007ffd74) ||
      (fVar2 = _DAT_007ff9d8, (float)piVar1[7] < _DAT_007ff9d8)) &&
     (fVar2 = DAT_007ffd74, DAT_007ffd74 < (float)piVar1[7])) {
    fVar2 = (float)piVar1[7];
  }
  piVar1[7] = (int)fVar2;
  if ((((float)piVar1[8] <= DAT_007ffd74) ||
      (fVar2 = _DAT_00801624, (float)piVar1[8] < _DAT_00801624)) &&
     (fVar2 = DAT_007ffd74, DAT_007ffd74 < (float)piVar1[8])) {
    fVar2 = (float)piVar1[8];
  }
  piVar1[8] = (int)fVar2;
  if ((((float)piVar1[9] <= DAT_007ffd74) ||
      (fVar2 = _DAT_00801624, (float)piVar1[9] < _DAT_00801624)) &&
     (fVar2 = DAT_007ffd74, DAT_007ffd74 < (float)piVar1[9])) {
    fVar2 = (float)piVar1[9];
  }
  iVar3 = piVar1[10];
  piVar1[9] = (int)fVar2;
  if (iVar3 < -9999) {
LAB_0045c987:
    iVar3 = -10000;
  }
  else if (iVar3 < 0) {
    if (iVar3 < -9999) goto LAB_0045c987;
  }
  else {
    iVar3 = 0;
  }
  piVar1[10] = iVar3;
  if ((((float)piVar1[0xb] <= DAT_007ffd74) ||
      (fVar2 = _DAT_007ff9d8, (float)piVar1[0xb] < _DAT_007ff9d8)) &&
     (fVar2 = DAT_007ffd74, DAT_007ffd74 < (float)piVar1[0xb])) {
    fVar2 = (float)piVar1[0xb];
  }
  iVar3 = piVar1[0xc];
  piVar1[0xb] = (int)fVar2;
  if (-10000 < iVar3) {
    if (-1 < iVar3) {
      iVar3 = 0;
      goto LAB_0045c9f7;
    }
    if (-10000 < iVar3) goto LAB_0045c9f7;
  }
  iVar3 = -10000;
LAB_0045c9f7:
  piVar1[0xc] = iVar3;
  if ((((float)piVar1[0xd] <= DAT_007ffd74) ||
      (fVar2 = _DAT_00801624, (float)piVar1[0xd] < _DAT_00801624)) &&
     (fVar2 = DAT_007ffd74, DAT_007ffd74 < (float)piVar1[0xd])) {
    fVar2 = (float)piVar1[0xd];
  }
  piVar1[0xd] = (int)fVar2;
  if ((((float)piVar1[0xf] <= DAT_007ffd74) ||
      (fVar2 = _DAT_00801624, (float)piVar1[0xf] < _DAT_00801624)) &&
     (fVar2 = DAT_007ffd74, DAT_007ffd74 < (float)piVar1[0xf])) {
    fVar2 = (float)piVar1[0xf];
  }
  piVar1[0xf] = (int)fVar2;
  if ((((float)piVar1[0x10] <= DAT_007ffd74) ||
      (fVar2 = _DAT_00801624, (float)piVar1[0x10] < _DAT_00801624)) &&
     (fVar2 = DAT_007ffd74, DAT_007ffd74 < (float)piVar1[0x10])) {
    fVar2 = (float)piVar1[0x10];
  }
  piVar1[0x10] = (int)fVar2;
  piVar1[0xe] = 0;
  piVar1[0x11] = 7;
  iVar3 = *param_1;
  *(undefined1 *)(iVar3 * 0x4c + DAT_00b061c8) = 1;
  return CONCAT31((int3)((uint)(iVar3 * 0x4c) >> 8),1);
}

