
void __fastcall EnableErrorSpeech_PlayVocal(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == 0) || (param_1 == 1)) {
    iVar2 = StormHashC4edb0_FindEqualName();
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x28) == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    iVar2 = StormHashC4edb0_FindEqualName();
    if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) && (param_2 < 0x44)) && (bVar1)) {
      if (param_2 != DAT_00835a40) {
        DAT_00b05ee4 = 0;
        DAT_00b05f78 = 0;
      }
      DAT_00835a40 = param_2;
      if (DAT_00b05ee4 == 1) {
        iVar2 = param_1 * 0x44 + param_2;
        if ((DAT_00b05f78 < *(uint *)(&DAT_00b06248 + iVar2 * 0xc)) &&
           (iVar2 = SoundDef_Open82000FlaggedVol1(1,(&DAT_00b06244)[iVar2 * 3],DAT_00b05f78,0), iVar2 != 0)) {
          DAT_00b05f78 = DAT_00b05f78 + 1;
        }
        else {
          DAT_00b05f78 = 0;
          DAT_00b05ee4 = 0;
        }
      }
      iVar2 = (&DAT_00b06240)[(param_1 * 0x44 + param_2) * 3];
      iVar3 = SoundDef_Open82000FlaggedVol1(1,iVar2,0xffffffff,0);
      if ((iVar3 != 0) && ((DAT_00b05f78 = DAT_00b05f78 + 1, iVar2 == 0 || (3 < DAT_00b05f78)))) {
        DAT_00b05ee4 = 1;
        DAT_00b05f78 = 0;
      }
    }
  }
  return;
}

