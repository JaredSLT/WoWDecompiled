
void __fastcall Craft_StoreSelectedId(uint param_1)

{
  if ((DAT_00bdcfc0 <= param_1) ||
     (DAT_00bdcfbc = **(int **)(DAT_00bdcf78 + param_1 * 4), DAT_00bdcfbc < 1)) {
    DAT_00bdcfbc = 0;
  }
  return;
}

