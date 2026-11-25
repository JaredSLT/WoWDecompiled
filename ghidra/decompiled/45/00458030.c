
void __fastcall MasterSoundEffects_PlayNamed(char *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) && (DAT_00b05fa0 == 0)) {
    iVar1 = StormHashC4edb0_FindEqualName();
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) && (DAT_00b06c20 != 0xffffffff)) {
      uVar2 = SStr_JenkinsHashNorm(param_1);
      puVar3 = *(uint **)(DAT_00b06c18 + 8 + (DAT_00b06c20 & uVar2) * 0xc);
      if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
        puVar3 = (uint *)0x0;
      }
      for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
          puVar3 = *(uint **)((int)puVar3 +
                             *(int *)(DAT_00b06c18 + (DAT_00b06c20 & uVar2) * 0xc) + 4)) {
        if (*puVar3 == uVar2) {
          iVar1 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff);
          if (iVar1 == 0) {
            Sound_Open82000FlaggedVol1Nonzero();
            return;
          }
        }
      }
    }
  }
  return;
}

