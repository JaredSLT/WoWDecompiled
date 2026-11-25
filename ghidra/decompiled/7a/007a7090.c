
void W32Joystick_FreeGlobal(void)

{
  if (DAT_00cf5634 != 0) {
    SMem3_FreeLockedAlways1(DAT_00cf5634,s___AUW32Joystick___0087d420,0xfffffffe,0);
  }
  return;
}

