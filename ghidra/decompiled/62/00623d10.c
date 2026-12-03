
void __fastcall Unit_PositionV14SoundFull(int *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [12];
  
  uVar2 = 0xffffffff;
  puVar1 = local_10;
  (**(code **)(*param_1 + 0x14))(puVar1,0xffffffff,0x3f800000);
  SoundDef_Open1000IfInRadius_2_2(puVar1,uVar2);
  return;
}

