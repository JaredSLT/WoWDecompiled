
void ScalarDeleteGlobalObjectAndNull(void)

{
  if (DAT_00883eac != (int *)0x0) {
    (**(code **)(*DAT_00883eac + 8))(1);
  }
  DAT_00883eac = (int *)0x0;
  return;
}

