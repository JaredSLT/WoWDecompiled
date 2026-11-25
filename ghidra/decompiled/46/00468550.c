
/* re-combat.md: The active-player getter */

undefined8 TheActivePlayerGetter(void)

{
  if (DAT_00b41414 == 0) {
    return 0;
  }
  return *(undefined8 *)(DAT_00b41414 + 0xc0);
}

