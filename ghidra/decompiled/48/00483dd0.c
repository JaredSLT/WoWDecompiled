
int GameTime_SecondsPlus720Div1440(void)

{
  int iVar1;
  
  iVar1 = GameTime_SecondsFromMinSec();
  return (iVar1 + 0x2d0) / 0x5a0;
}

