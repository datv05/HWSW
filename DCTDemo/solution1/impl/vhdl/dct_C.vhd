-- ==============================================================
-- Vivado(TM) HLS - High-Level Synthesis from C, C++ and SystemC v2019.1 (64-bit)
-- Copyright 1986-2019 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity dct_C_rom is 
    generic(
             DWIDTH     : integer := 32; 
             AWIDTH     : integer := 6; 
             MEM_SIZE    : integer := 64
    ); 
    port (
          addr0      : in std_logic_vector(AWIDTH-1 downto 0); 
          ce0       : in std_logic; 
          q0         : out std_logic_vector(DWIDTH-1 downto 0);
          clk       : in std_logic
    ); 
end entity; 


architecture rtl of dct_C_rom is 

signal addr0_tmp : std_logic_vector(AWIDTH-1 downto 0); 
type mem_array is array (0 to MEM_SIZE-1) of std_logic_vector (DWIDTH-1 downto 0); 
signal mem : mem_array := (
    0 to 7=> "00111110101101010000101100001111", 
    8 => "00111110111110110001010110110101", 
    9 => "00111110110101001101011010100001", 
    10 => "00111110100011100011101111001101", 
    11 => "00111101110001111010111000010100", 
    12 => "10111101110001111010111000010100", 
    13 => "10111110100011100011101111001101", 
    14 => "10111110110101001101011010100001", 
    15 => "10111110111110110001010110110101", 
    16 => "00111110111011000111111000101000", 
    17 => "00111110010000111110010000100110", 
    18 => "10111110010000111110010000100110", 
    19 to 20=> "10111110111011000111111000101000", 
    21 => "10111110010000111110010000100110", 
    22 => "00111110010000111110010000100110", 
    23 => "00111110111011000111111000101000", 
    24 => "00111110110101001101011010100001", 
    25 => "10111101110001111010111000010100", 
    26 => "10111110111110110001010110110101", 
    27 => "10111110100011100011101111001101", 
    28 => "00111110100011100011101111001101", 
    29 => "00111110111110110001010110110101", 
    30 => "00111101110001111010111000010100", 
    31 => "10111110110101001101011010100001", 
    32 => "00111110101101010000101100001111", 
    33 to 34=> "10111110101101010000101100001111", 
    35 to 36=> "00111110101101010000101100001111", 
    37 to 38=> "10111110101101010000101100001111", 
    39 => "00111110101101010000101100001111", 
    40 => "00111110100011100011101111001101", 
    41 => "10111110111110110001010110110101", 
    42 => "00111101110001111010111000010100", 
    43 => "00111110110101001101011010100001", 
    44 => "10111110110101001101011010100001", 
    45 => "10111101110001111010111000010100", 
    46 => "00111110111110110001010110110101", 
    47 => "10111110100011100011101111001101", 
    48 => "00111110010000111110010000100110", 
    49 => "10111110111011000111111000101000", 
    50 => "00111110111011000111111000101000", 
    51 to 52=> "10111110010000111110010000100110", 
    53 => "00111110111011000111111000101000", 
    54 => "10111110111011000111111000101000", 
    55 => "00111110010000111110010000100110", 
    56 => "00111101110001111010111000010100", 
    57 => "10111110100011100011101111001101", 
    58 => "00111110110101001101011010100001", 
    59 => "10111110111110110001010110110101", 
    60 => "00111110111110110001010110110101", 
    61 => "10111110110101001101011010100001", 
    62 => "00111110100011100011101111001101", 
    63 => "10111101110001111010111000010100" );


begin 


memory_access_guard_0: process (addr0) 
begin
      addr0_tmp <= addr0;
--synthesis translate_off
      if (CONV_INTEGER(addr0) > mem_size-1) then
           addr0_tmp <= (others => '0');
      else 
           addr0_tmp <= addr0;
      end if;
--synthesis translate_on
end process;

p_rom_access: process (clk)  
begin 
    if (clk'event and clk = '1') then
        if (ce0 = '1') then 
            q0 <= mem(CONV_INTEGER(addr0_tmp)); 
        end if;
    end if;
end process;

end rtl;

Library IEEE;
use IEEE.std_logic_1164.all;

entity dct_C is
    generic (
        DataWidth : INTEGER := 32;
        AddressRange : INTEGER := 64;
        AddressWidth : INTEGER := 6);
    port (
        reset : IN STD_LOGIC;
        clk : IN STD_LOGIC;
        address0 : IN STD_LOGIC_VECTOR(AddressWidth - 1 DOWNTO 0);
        ce0 : IN STD_LOGIC;
        q0 : OUT STD_LOGIC_VECTOR(DataWidth - 1 DOWNTO 0));
end entity;

architecture arch of dct_C is
    component dct_C_rom is
        port (
            clk : IN STD_LOGIC;
            addr0 : IN STD_LOGIC_VECTOR;
            ce0 : IN STD_LOGIC;
            q0 : OUT STD_LOGIC_VECTOR);
    end component;



begin
    dct_C_rom_U :  component dct_C_rom
    port map (
        clk => clk,
        addr0 => address0,
        ce0 => ce0,
        q0 => q0);

end architecture;


