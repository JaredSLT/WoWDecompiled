
/* re-view.md: introduced as the function */

void ParticleTick_GateBit2000000(void)

{
  if (((DAT_00c7b2a4 & 0x2000000) != 0) && (DAT_00c7f288 != 0xf)) {
    EmitFa14Quads_DAT_00c800f4_UV_DAT_00c81b98();
    return;
  }
  return;
}

