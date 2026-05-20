from setuptools import find_packages
from setuptools import setup

setup(
    name='i2c_interfaces',
    version='0.0.0',
    packages=find_packages(
        include=('i2c_interfaces', 'i2c_interfaces.*')),
)
