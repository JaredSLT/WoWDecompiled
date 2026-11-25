
undefined4 * __fastcall PartyFrame_PetGuidSlotForGuid(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (*param_1 != 0 || param_1[1] != 0) {
    uVar1 = 0;
    piVar2 = &DAT_00bc7130;
    do {
      if (((((&DAT_00bc6f48)[uVar1 * 2] != 0 || (&DAT_00bc6f4c)[uVar1 * 2] != 0) &&
           ((*(byte *)(piVar2 + -0x1e) & 1) != 0)) && (*piVar2 == *param_1)) &&
         (piVar2[1] == param_1[1])) {
        return &DAT_00bc7130 + uVar1 * 0x52;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0x52;
    } while (uVar1 < 4);
  }
  return (undefined4 *)0x0;
}

