
void __fastcall M2Model_LinkPathAt1ccIfDevice(char *param_1)

{
  if (((DAT_00b420f0 != (int *)0x0) && (param_1 != (char *)0x0)) && (*param_1 != '\0')) {
    (**(code **)(*DAT_00b420f0 + 0x94))(param_1);
    if ((DAT_00b420f0[0xc6] != 0) && (*(int *)(DAT_00b42078 + 0x38) != 0)) {
      M2Model_LinkAt1ccAndIncRef(DAT_00b420f0[0xc6],0);
    }
  }
  return;
}

