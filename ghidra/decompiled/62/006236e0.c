
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Unit_C_PlayDeathThudSound(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_34 [12];
  undefined1 local_28 [8];
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_c [4];
  float local_8;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  (**(code **)(*param_1 + 0x14))(local_28);
  iVar1 = Liquid_CopySurfaceIfBit20(&local_8,&local_1c,local_c);
  if ((((iVar1 == 0) || (local_8 - local_20 <= _DAT_00801628)) &&
      (uVar2 = Unit_C_ModelSizeClass(), uVar2 < 5)) &&
     (((iVar1 = param_1[0x318], -1 < iVar1 && (iVar1 <= DAT_00c0d688)) &&
      ((iVar1 = *(int *)(DAT_00c0d684 + iVar1 * 4), iVar1 != 0 &&
       (*(int *)(iVar1 + 0x10) < (int)(&DAT_00c4e0f8)[uVar2 * 3])))))) {
    uVar4 = 0xffffffff;
    puVar3 = local_34;
    (**(code **)(*param_1 + 0x14))(puVar3,0xffffffff,0x3f800000);
    SoundDef_Open1000IfInRadius_2_2(puVar3,uVar4);
  }
  return;
}

