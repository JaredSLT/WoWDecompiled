
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: exp2 is this address */

float10 exp2(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float10 extraout_ST0;
  float10 fVar4;
  double dStack00000004;
  
  iVar1 = TheTruncateItCalls();
  uVar2 = iVar1 - 1;
  dStack00000004 = (double)(ulonglong)uVar2;
  fVar4 = (float10)(longlong)dStack00000004;
  dStack00000004._4_4_ = (uint)((ulonglong)(double)(extraout_ST0 - fVar4) >> 0x20);
  uVar3 = dStack00000004._4_4_ & 0xfc000;
  dStack00000004 =
       (double)CONCAT44(dStack00000004._4_4_ ^ uVar3,SUB84((double)(extraout_ST0 - fVar4),0));
  fVar4 = (float10)dStack00000004;
  if (uVar2 < 0x800) {
    return (fVar4 * (float10)_DAT_00803030 + (float10)_DAT_00803028 +
           (fVar4 * (float10)_DAT_00803040 + (float10)_DAT_00803038 +
           (fVar4 * (float10)_DAT_00803050 + (float10)_DAT_00803048) * fVar4 * fVar4) *
           fVar4 * fVar4) *
           (float10)(double)((ulonglong)(uVar2 * 0x100000) << 0x20) *
           (float10)*(double *)(&DAT_008029e0 + (uVar3 >> 0xb));
  }
  if (0 < (int)uVar2) {
    return (float10)_DAT_00875e90;
  }
  return (float10)DAT_007ffd74;
}

