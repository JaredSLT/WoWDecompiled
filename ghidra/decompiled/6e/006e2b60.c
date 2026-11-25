
void __fastcall Spell_C_ModRecoveryTime(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  uVar4 = 0x90;
  local_14 = param_2;
  uVar3 = TheActivePlayerGetter(0x90);
  piVar1 = (int *)TheTypedLookup(uVar3,uVar4);
  if (piVar1 != (int *)0x0) {
    if (param_3 == 0) {
      iVar2 = *(int *)(local_14 + 8);
      if ((((-1 < iVar2) && (iVar2 <= DAT_00c0d868)) &&
          (iVar2 = *(int *)(DAT_00c0d864 + iVar2 * 4), iVar2 != 0)) &&
         ((*(byte *)(iVar2 + 4) & 1) != 0)) {
        uVar4 = 0xf;
        (**(code **)(*piVar1 + 0x10))(0xf);
        iVar2 = Bag_C_ItemAtSlot(uVar4);
        if (iVar2 != 0) {
          local_20 = 0;
          local_1c = 0;
          iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar2 + 8) + 0xc),&local_20,0,0,0);
          if (iVar2 != 0) {
            *param_1 = (*(int *)(iVar2 + 0x110) * *param_1) / 1000;
          }
        }
      }
      if (((*(byte *)(local_14 + 0x18) & 2) != 0) && ((*(uint *)(local_14 + 0x20) & 0x20000) == 0))
      {
        *param_1 = *param_1 + *(int *)(piVar1[0x44] + 0x1e8);
      }
    }
    GetSpellModifiers_ScaleIntDiv100(0xb);
  }
  return;
}

