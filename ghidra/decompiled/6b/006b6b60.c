
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFrame_RampDayNight256(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = WorldFrame_FillDayNight_Ptr();
  uVar3 = (uint)(*(float *)(iVar2 + 0x114) * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff;
  fVar1 = *(float *)(iVar2 + 0x118) * _DAT_007ffe58 + _DAT_008029cc;
  uVar4 = 0;
  iVar2 = uVar3 << 8;
  do {
    (&DAT_00ca7f10)[uVar4] = (char)((uint)iVar2 >> 8);
    uVar4 = uVar4 + 1;
    iVar2 = iVar2 + ((int)((((uint)fVar1 >> 0xe & 0xff) - uVar3) * 0x100) >> 8);
  } while (uVar4 < 0x100);
  return;
}

