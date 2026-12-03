
void __fastcall Spell_PlayIfResistanceRow(int param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 local_10 [12];
  
  if ((((param_2 != (int *)0x0) && (-1 < param_1)) && (param_1 <= DAT_00c0d78c)) &&
     (((iVar1 = *(int *)(DAT_00c0d788 + param_1 * 4), iVar1 != 0 &&
       (iVar1 = *(int *)(iVar1 + 4), -1 < iVar1)) &&
      ((iVar1 <= DAT_00c0d9a8 && (*(int *)(DAT_00c0d9a4 + iVar1 * 4) != 0)))))) {
    uVar3 = 0xffffffff;
    puVar2 = local_10;
    (**(code **)(*param_2 + 0x14))(puVar2,0xffffffff,0x3f800000);
    SoundDef_Open1000IfInRadius_2_2(puVar2,uVar3);
  }
  return;
}

