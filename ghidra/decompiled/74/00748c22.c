
LONG InterlockedCompareExchange(LONG *Destination,LONG Exchange,LONG Comperand)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00748c22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = InterlockedCompareExchange(Destination,Exchange,Comperand);
  return LVar1;
}

