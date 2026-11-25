
void Crt_InitMbcpOnce(void)

{
  if (DAT_00cf7608 == 0) {
    Crt_SetMbcp(0xfffffffd);
    DAT_00cf7608 = 1;
  }
  return;
}

