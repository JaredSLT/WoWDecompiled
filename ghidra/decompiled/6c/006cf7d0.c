
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall LightBand_SubAbsTwiceAcosDelta(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)LightBand_AcosByteScale(param_1 + 0xc,0x3f800000);
  return (float10)_DAT_007ff9d8 -
         ABS((fVar1 - (float10)_DAT_007ffa24) + (fVar1 - (float10)_DAT_007ffa24));
}

