
/* re-combat.md: ApplySpellMod_clamped is this address */

void __fastcall ApplySpellMod_clamped(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined1 local_8 [4];
  
  cVar1 = GetSpellModifiers(local_8,&stack0x00000004);
  if (cVar1 != '\0') {
    puVar5 = &DAT_00cf0b0c;
    uVar2 = SoftF32_FromSint(&DAT_00cf0b0c);
    uVar3 = SoftF32_FromSint(uVar2);
    SoftF32_AddPacked(uVar3);
    SoftF32_MulPacked(uVar2);
    puVar4 = (undefined4 *)SoftF32_MulPacked(puVar5);
    *param_2 = *puVar4;
  }
  return;
}

