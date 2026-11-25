
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MinimapArrow_StoreHalfExtents(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)(**(code **)(*(int *)(param_1 + 0x24) + 0x20))();
  fVar1 = (float10)_DAT_007ffa24;
  fVar3 = (float10)(**(code **)(*(int *)(param_1 + 0x24) + 0x1c))();
  *(float *)(param_1 + 0x390) = (float)(fVar3 * (float10)_DAT_007ffa24);
  *(float *)(param_1 + 0x394) = (float)(fVar2 * fVar1);
  *(undefined4 *)(param_1 + 0x398) = 0;
  return;
}

