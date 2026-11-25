
/* re-world.md: CRndSeed::SetSeed is this address */

uint __thiscall CRndSeed__SetSeed(uint *param_1,uint param_2)

{
  *param_1 = param_2;
  param_1[1] = (((param_2 % 0x2f << 8 | param_2 % 0x35) << 8 | param_2 % 0x3b) << 8 | param_2 % 0x3d
               ) << 2;
  return param_2 / 0x3d;
}

