
undefined4 __thiscall Sum88Slots_PickIndexOrRoundRobin(undefined4 *param_1,char param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  if (param_4 != -1) {
    iVar2 = param_1[0x25] + -1;
    if (param_4 <= param_1[0x25] + -1) {
      iVar2 = param_4;
    }
    return param_1[iVar2 * 3];
  }
  if (param_1[0x25] == 1) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    return *param_1;
  }
  if (param_2 != '\0') {
    iVar2 = (param_1[0x24] + 1) % (int)param_1[0x25];
    param_1[0x24] = iVar2;
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2;
    }
    return param_1[param_1[0x24] * 3];
  }
  uVar5 = DAT_00882668 >> 0x10 & 0xff;
  uVar1 = DAT_00882668 >> 8 & 0xff;
  iVar2 = (DAT_00882668 >> 0x18) - 4;
  uVar3 = uVar5 - 0xc;
  if (iVar2 < 0) {
    iVar2 = (DAT_00882668 >> 0x18) + 0xb8;
  }
  _param_2 = uVar1 - 0x18;
  if ((int)uVar3 < 0) {
    uVar3 = uVar5 + 200;
  }
  uVar5 = (DAT_00882668 & 0xff) - 0x1c;
  if ((int)_param_2 < 0) {
    _param_2 = uVar1 + 0xd4;
  }
  if ((int)uVar5 < 0) {
    uVar5 = (DAT_00882668 & 0xff) + 0xd8;
  }
  DAT_00882664 = DAT_00882664 +
                 ((*(uint *)(&DAT_00802700 + _param_2) >> 0x1d |
                  *(uint *)(&DAT_00802700 + _param_2) << 3) ^
                  (*(uint *)(&DAT_00802700 + uVar3) >> 0x1e | *(uint *)(&DAT_00802700 + uVar3) << 2)
                  ^ *(uint *)(&DAT_00802700 + uVar5) ^
                 (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2));
  DAT_00882668 = ((iVar2 << 8 | uVar3) << 8 | _param_2) << 8 | uVar5;
  uVar1 = GuildTabardEmblem_MulHiU32();
  uVar5 = 0;
  iVar2 = 0;
  if (0 < (int)param_1[0x25]) {
    piVar4 = param_1 + 1;
    do {
      uVar5 = uVar5 + *piVar4;
      if (uVar1 < uVar5) break;
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 3;
    } while (iVar2 < (int)param_1[0x25]);
  }
  param_1[0x22] = param_1[0x22] - param_1[iVar2 * 3 + 1];
  (param_1 + iVar2 * 3)[1] = 0;
  if (param_1[0x22] == 0) {
    ZeroMatchingSlotOrCopyNextSum88(iVar2);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar2;
  }
  param_1[0x24] = iVar2;
  return param_1[iVar2 * 3];
}

