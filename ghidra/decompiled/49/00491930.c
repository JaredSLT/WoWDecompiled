
undefined8 __fastcall thunk_PartyFrame_GetPartyPetGuid(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = ObjectMgr_GetSingleton();
  if (iVar1 != 0) {
    iVar1 = TheTypedLookup((&DAT_00bc6f48)[param_1 * 2],(&DAT_00bc6f4c)[param_1 * 2],0xf1);
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 0x110);
      if (*piVar2 == 0 && piVar2[1] == 0) {
        piVar2 = piVar2 + 2;
      }
      return *(undefined8 *)piVar2;
    }
    if (((&DAT_00bc70b8)[param_1 * 0x148] & 1) != 0) {
      return *(undefined8 *)(&DAT_00bc7130 + param_1 * 0x52);
    }
  }
  return 0;
}

