
void __thiscall SoundDef_ApplyVolumeAndFlag400Pitch(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  fVar6 = (float10)SoundDef_ClampScaledJitterPitch(param_3);
  FmodSound_ApplyStoredVolume((float)fVar6);
  if ((*(uint *)(param_1 + 0x7c) & 0x400) != 0) {
    uVar3 = DAT_00882668 >> 8 & 0xff;
    iVar1 = (DAT_00882668 >> 0x18) - 4;
    uVar2 = DAT_00882668 >> 0x10 & 0xff;
    uVar4 = uVar2 - 0xc;
    if (iVar1 < 0) {
      iVar1 = (DAT_00882668 >> 0x18) + 0xb8;
    }
    uVar5 = uVar3 - 0x18;
    if ((int)uVar4 < 0) {
      uVar4 = uVar2 + 200;
    }
    uVar2 = (DAT_00882668 & 0xff) - 0x1c;
    if ((int)uVar5 < 0) {
      uVar5 = uVar3 + 0xd4;
    }
    if ((int)uVar2 < 0) {
      uVar2 = (DAT_00882668 & 0xff) + 0xd8;
    }
    DAT_00882664 = DAT_00882664 +
                   ((*(uint *)(&DAT_00802700 + uVar5) >> 0x1d |
                    *(uint *)(&DAT_00802700 + uVar5) << 3) ^
                    (*(uint *)(&DAT_00802700 + uVar4) >> 0x1e |
                    *(uint *)(&DAT_00802700 + uVar4) << 2) ^ *(uint *)(&DAT_00802700 + uVar2) ^
                   (*(uint *)(&DAT_00802700 + iVar1) >> 0x1f | *(uint *)(&DAT_00802700 + iVar1) * 2)
                   );
    DAT_00882668 = ((iVar1 << 8 | uVar4) << 8 | uVar5) << 8 | uVar2;
    iVar1 = GuildTabardEmblem_MulHiU32();
    FmodSound_ApplyStoredFrequency((DAT_00835a70 * (iVar1 + 0x55)) / 100);
  }
  return;
}

