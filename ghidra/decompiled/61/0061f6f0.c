
void CEffect_OnSndHit(int param_1)

{
  int iVar1;
  int in_stack_00000014;
  
  iVar1 = TheTypedLookup(*(undefined4 *)(in_stack_00000014 + 0x10),
                         *(undefined4 *)(in_stack_00000014 + 0x14),0xd1);
  if (iVar1 != 0) {
    if (param_1 == 0x444e5324) {
      SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
    }
    else if ((param_1 == 0x54494824) && ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 3 & 1) != 0)) {
      Unit_C_PlayHitReactAnim(0);
      return;
    }
  }
  return;
}

