
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: introduced as the function */

float10 Minimap_ZoomScaleTwin(void)

{
  if (DAT_00ceaa60 != '\0') {
    return (float10)*(float *)(&UNK_008116e8 + DAT_0086f69c * 4);
  }
  return (float10)*(uint *)(&UNK_008116d0 + DAT_0086f698 * 4) * (float10)_DAT_007ffa24 *
         (float10)_DAT_0080fee4;
}

