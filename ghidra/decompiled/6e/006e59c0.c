
void __thiscall Spell_C_SpawnGroundReticle(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == DAT_00ceac58) {
    uStack_20 = 0;
    uStack_1c = 0;
    iVar1 = DBCache_GameObjectStats_C_GetOrRequest(param_1,&uStack_20,0,0,0);
    if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), -1 < iVar1)) && (iVar1 <= DAT_00c0dcf0)) &&
       (*(int *)(DAT_00c0dcec + iVar1 * 4) != 0)) {
      piVar2 = (int *)TheTypedLookup(DAT_00ceac50,DAT_00ceac54,0x8bc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))(&uStack_20);
        DAT_00ceca8c = WorldObj_CreateBranchOnWmo(0,0,0,0,0);
        Spell_SetByte0DBit0();
      }
    }
  }
  return;
}

