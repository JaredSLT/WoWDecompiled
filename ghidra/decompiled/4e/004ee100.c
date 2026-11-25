
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MinimapFrame_StoreObjectScale(int param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (*(int *)(param_1 + 0x338) != 0) {
    fVar3 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x338) + 0x24) + 0x20))();
    fVar2 = (float10)_DAT_007ffa24;
    fVar4 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x338) + 0x24) + 0x1c))();
    iVar1 = *(int *)(param_1 + 0x338);
    *(float *)(iVar1 + 0x390) = (float)(fVar4 * (float10)_DAT_007ffa24);
    *(float *)(iVar1 + 0x394) = (float)(fVar3 * fVar2);
    *(undefined4 *)(iVar1 + 0x398) = 0;
  }
  return;
}

