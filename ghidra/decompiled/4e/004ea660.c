
void OrFlag1_DAT_00bc7640_IfClear(void)

{
  if ((DAT_00bc7640 & 1) == 0) {
    DAT_00bc7640 = DAT_00bc7640 | 1;
  }
  return;
}

