
void CGxVertexPC_AtexitRelease(void)

{
  if ((DAT_00c89eed & 2) == 0) {
    DAT_00c89eed = DAT_00c89eed | 2;
    if (DAT_00c962fc != 0) {
      SMem3_FreeLockedAlways1(DAT_00c962fc,s___AUCGxVertexPC___0086a2dc,0xfffffffe,0);
    }
  }
  return;
}

