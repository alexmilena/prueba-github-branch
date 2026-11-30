CREATE DATABASE datos_taller_reparacion_opt;
USE datos_taller_reparacion_opt;

CREATE TABLE cliente (
	dni VARCHAR(9) NOT NULL,
    nombre VARCHAR(40),
    apellido1 VARCHAR(40),
    apellido2 VARCHAR(40),
    telefono INT,
    email VARCHAR(40),
    direccion VARCHAR(40),
    
    CONSTRAINT pk_dni_cliente
		PRIMARY KEY (dni),
	
    CONSTRAINT unique_email
		UNIQUE(email)
	
) engine = innoDB;

DROP TABLE IF EXISTS cliente; -- para borrar por si hago algo mal
SELECT * FROM cliente;






CREATE TABLE datos_fiscales_cliente (
	dni VARCHAR(9) NOT NULL,
    razon_social VARCHAR(40),
    nif_fiscal VARCHAR(9),
    direccion_fiscal VARCHAR(40),
    
    CONSTRAINT pk_dni_datos_fiscales_cliente
		PRIMARY KEY (dni),
	
    CONSTRAINT fk_dni_datos_fiscales_cliente
		FOREIGN KEY (dni)
        REFERENCES cliente(dni)
        ON UPDATE CASCADE
        ON DELETE CASCADE,
        
	CONSTRAINT unique_nid_fiscal
		UNIQUE (nif_fiscal)
    
) engine = innoDB;

DROP TABLE IF EXISTS datos_fiscales_cliente;
SELECT * FROM datos_fiscales_cliente;





CREATE TABLE marca (
	id_marca INT NOT NULL,
    nombre_marca VARCHAR(40),
    pais_origen VARCHAR(40),
    
    CONSTRAINT pk_id_marca
		PRIMARY KEY (id_marca),
        
	CONSTRAINT unique_nombre_marca
		UNIQUE(nombre_marca)
        
) engine = innoDB;

DROP TABLE IF EXISTS marca;
SELECT * FROM marca;

CREATE TABLE equipo (
	num_serie INT NOT NULL,
    tipo_equipo VARCHAR(40),
    modelo VARCHAR(40),
    id_marca INT NOT NULL,
    
    CONSTRAINT pk_num_serie
		PRIMARY KEY (num_serie),
        
	CONSTRAINT fk_id_marca
		FOREIGN KEY (id_marca)
        REFERENCES marca(id_marca)
        ON UPDATE CASCADE
        ON DELETE RESTRICT
	
) engine = innoDB;

DROP TABLE IF EXISTS equipo;
SELECT * FROM equipo;