
/* WARNING: Control flow encountered bad instruction data */

void __fastcall CONCAT14_CARRY1_halt_baddata(uint *param_1)

{
  byte bVar1;
  byte in_AH;
  
  bVar1 = (byte)param_1 & 0x1f;
  *param_1 = (uint)(CONCAT14(CARRY1(in_AH,(byte)param_1),*param_1) >> bVar1) |
             *param_1 << 0x21 - bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

