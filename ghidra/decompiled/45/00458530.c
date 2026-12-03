
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall SheatheSound_PlayIfMasterOn(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  if ((((param_1 != (byte *)0x0) && (iVar2 = StormHashC4edb0_FindEqualName(), iVar2 != 0)) &&
      (*(int *)(iVar2 + 0x28) != 0)) && (bVar1 = *param_1, DAT_00b06204 != 0xffffffff)) {
    puVar4 = *(uint **)(DAT_00b061fc + (DAT_00b06204 & bVar1) * 0xc + 8);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar4 & 1) != 0) {
        return;
      }
      if (puVar4 == (uint *)0x0) {
        return;
      }
      if (*puVar4 == (uint)bVar1) break;
      iVar2 = SHEATHSOUNDHASH_NodeAtOffsetOrSentinel(puVar4);
      puVar4 = *(uint **)(iVar2 + 4);
    }
    puVar3 = puVar4 + 6;
    if (param_2 == 0) {
      puVar3 = puVar4 + 9;
    }
    if ((uint)param_1[2] < puVar3[1]) {
      SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
    }
  }
  return;
}

