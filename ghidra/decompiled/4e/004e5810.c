
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Player_C_ActionHasRange(uint param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  float local_10;
  float local_c;
  int local_8;
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    iVar1 = ActionBar_SpellFromSlotTag();
    if ((-1 < iVar1) &&
       (((iVar1 <= DAT_00c0d78c && (*(int *)(DAT_00c0d788 + iVar1 * 4) != 0)) && (local_8 == 0)))) {
      uVar6 = 0;
      pfVar5 = &local_10;
      pfVar4 = &local_c;
      uVar3 = 0x90;
      uVar2 = TheActivePlayerGetter(0x90,pfVar4,pfVar5,0);
      TheTypedLookup(uVar2,uVar3);
      Spell_C_GetMinMaxRange(pfVar4,pfVar5,uVar6);
      if ((_DAT_008029d4 <= ABS(local_c)) || (_DAT_008029d4 <= ABS(local_10))) {
        return 1;
      }
    }
  }
  return 0;
}

