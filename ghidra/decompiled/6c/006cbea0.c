
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __thiscall FFXEffects_GlowWaveLut(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int *in_stack_00000014;
  int *in_stack_00000018;
  
  iVar1 = (uint)(DAT_00ce8994 == 1) * 2 + 2;
  if (param_1 == 0) {
    in_stack_00000018 =
         (int *)SMem3_AllocThenZeroIfFlag8(iVar1 * 0x4000,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x26b,0);
    DAT_00ce898c = (int)in_stack_00000018;
    if (DAT_00ce8994 == 8) {
      in_stack_00000014 = (int *)0x0;
      do {
        uVar4 = 0;
        fsin((float10)in_stack_00000014 * (float10)_DAT_0080a1f0 * (float10)_DAT_0080295c);
        do {
          fsin((float10)uVar4 * (float10)_DAT_0080a1f0 * (float10)_DAT_0080295c);
          uVar2 = TheTruncateItCalls();
          uVar3 = TheTruncateItCalls();
          *(ushort *)((int)in_stack_00000018 + uVar4 * 2) = CONCAT11(uVar3,uVar2);
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x80);
        in_stack_00000014 = (int *)((int)in_stack_00000014 + 1);
        in_stack_00000018 = (int *)((int)in_stack_00000018 + 0x100);
      } while (in_stack_00000014 < 0x80);
      return;
    }
    in_stack_00000014 = (int *)0x0;
    do {
      uVar4 = 0;
      fsin((float10)in_stack_00000014 * (float10)_DAT_0080a1f0 * (float10)_DAT_0080295c);
      do {
        fsin((float10)uVar4 * (float10)_DAT_0080a1f0 * (float10)_DAT_0080295c);
        uVar2 = TheTruncateItCalls();
        uVar3 = TheTruncateItCalls();
        *(uint *)((int)in_stack_00000018 + uVar4 * 4) = (uint)CONCAT11(uVar2,uVar3) << 8;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x80);
      in_stack_00000014 = (int *)((int)in_stack_00000014 + 1);
      in_stack_00000018 = (int *)((int)in_stack_00000018 + 0x200);
    } while (in_stack_00000014 < 0x80);
  }
  else {
    if (param_1 == 1) {
      *in_stack_00000018 = DAT_00ce898c;
      *in_stack_00000014 = iVar1 * 0x80;
      return;
    }
    if (param_1 == 2) {
      SMem3_FreeLockedAlways1(DAT_00ce898c,s_E__build_buildWoW_WoW_Source_Gam_0086f1c4,0x28d,0);
      DAT_00ce898c = 0;
      return;
    }
  }
  return;
}

