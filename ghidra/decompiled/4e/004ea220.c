
void OrFlag1_DAT_00bc7650_IfClear(void)

{
  if ((DAT_00bc7650 & 1) == 0) {
    DAT_00bc7650 = DAT_00bc7650 | 1;
  }
  return;
}

