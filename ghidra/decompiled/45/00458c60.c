
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall SoundDef_ClampScaledJitterPitch(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  if ((*(uint *)(param_1 + 0x7c) & 0x800) == 0) {
    fVar6 = (float10)*(float *)(param_1 + 0x78);
  }
  else {
    uVar2 = DAT_00882668 >> 0x10 & 0xff;
    uVar3 = DAT_00882668 >> 8 & 0xff;
    uVar5 = uVar2 - 0xc;
    iVar1 = (DAT_00882668 >> 0x18) - 4;
    if (iVar1 < 0) {
      iVar1 = (DAT_00882668 >> 0x18) + 0xb8;
    }
    uVar4 = uVar3 - 0x18;
    if ((int)uVar5 < 0) {
      uVar5 = uVar2 + 200;
    }
    uVar2 = (DAT_00882668 & 0xff) - 0x1c;
    if ((int)uVar4 < 0) {
      uVar4 = uVar3 + 0xd4;
    }
    if ((int)uVar2 < 0) {
      uVar2 = (DAT_00882668 & 0xff) + 0xd8;
    }
    DAT_00882664 = DAT_00882664 +
                   ((*(uint *)(&DAT_00802700 + uVar4) >> 0x1d |
                    *(uint *)(&DAT_00802700 + uVar4) << 3) ^
                    (*(uint *)(&DAT_00802700 + uVar5) >> 0x1e |
                    *(uint *)(&DAT_00802700 + uVar5) << 2) ^ *(uint *)(&DAT_00802700 + uVar2) ^
                   (*(uint *)(&DAT_00802700 + iVar1) >> 0x1f | *(uint *)(&DAT_00802700 + iVar1) * 2)
                   );
    DAT_00882668 = ((iVar1 << 8 | uVar5) << 8 | uVar4) << 8 | uVar2;
    iVar1 = GuildTabardEmblem_MulHiU32();
    fVar6 = (float10)(iVar1 + -0xf) * (float10)_DAT_008029d0 + (float10)*(float *)(param_1 + 0x78);
  }
  fVar6 = fVar6 * (float10)param_2;
  if ((float10)DAT_007ffd74 < fVar6) {
    if ((float10)_DAT_007ff9d8 <= fVar6) {
      fVar6 = (float10)_DAT_007ff9d8;
    }
    return fVar6;
  }
  return (float10)DAT_007ffd74;
}

