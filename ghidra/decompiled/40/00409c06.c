
/* boot.md: called from WinMain stub */

uint Crt_SetX87CwMasked(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = Crt_MapX87CwToAbstract();
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  Crt_MapAbstractToX87Cw(uVar1);
  return uVar1;
}

