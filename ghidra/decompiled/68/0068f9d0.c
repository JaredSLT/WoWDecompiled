
void ReleaseDelete_TwiceStep4(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    Fastcall_ReleaseAndDeleteAtZero();
    uVar1 = uVar1 + 4;
  } while (uVar1 < 8);
  return;
}

