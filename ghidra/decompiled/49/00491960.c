
undefined8 __fastcall GameUI_RaidPetGuid(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1 < DAT_00b713e0) &&
     (puVar1 = (undefined4 *)(&DAT_00b712a8)[param_1], puVar1 != (undefined4 *)0x0)) {
    iVar2 = TheTypedLookup(*puVar1,puVar1[1],0x15fe);
    if (iVar2 != 0) {
      piVar3 = *(int **)(iVar2 + 0x110);
      if (*piVar3 == 0 && piVar3[1] == 0) {
        piVar3 = piVar3 + 2;
      }
      return *(undefined8 *)piVar3;
    }
    return *(undefined8 *)(puVar1 + 0x24);
  }
  return 0;
}

